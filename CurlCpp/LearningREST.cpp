//=========================== Will King =======================================
//=========================== 2/3/2026  =======================================
// The purpose of this program is to learn how to use Libcurl with C++ 
// along with jsoncpp in order to collect data from online JSON databases.
// I also threw in tabulate in order to make a nice table for the data to print
// in when the program is run. Overall it took a couple of hours to make it all
// work with various issues popping up due to trying to use tabulate with Mingw64
// which caused locale issues when running (made a runtime error occurr). Eventually
// has to switch to a pure Ubuntu environment to get it all working. Requires jsoncpp
// tabulate and libcurl to compile yourself however the RestWithTabulate executable
// should work regardless.
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <stdexcept>

#include <curl/curl.h>
#include <jsoncpp/json/json.h>

#include <clocale>
#include <locale>

#include <tabulate/table.hpp>
#include "CurlGlobal.h"

using namespace tabulate;
using namespace std;

//====== Function Declarations and Structs ========
struct Geo {
    string lat;
    string lng;
};

struct Address {
    string street;
    string suite;
    string city;
    string zipcode;

    Geo geo;
};

struct Company {
    string name;
    string catchPhrase;
    string bs;
};

struct User {
    int id;
    string name;
    string username;
    Address address;
    string phone;
    string website;
    Company company;
};

size_t write_data(void *buffer, size_t size, size_t nmemb, void *userp);
vector<User> parseUsers(const string& jsonText);


//==================== Main =======================
int main() {
    //Fix local error for Tabulate
    std::setlocale(LC_ALL, "C");
    std::locale::global(std::locale::classic());
    std::cout.imbue(std::locale::classic());
    std::cerr.imbue(std::locale::classic());
    //Set up Curl
    CurlGlobal curl;

    CURL* handle = curl_easy_init();
    if (!handle) {
        cerr << "Failed to create CURL handle\n";
        return 1;
    }
    
    string response;
    
    //Set URL and get data from it
    curl_easy_setopt(handle, CURLOPT_URL, "https://jsonplaceholder.typicode.com/users");
    curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, write_data);
    curl_easy_setopt(handle, CURLOPT_WRITEDATA, &response);

    CURLcode res = curl_easy_perform(handle);
    if (res != CURLE_OK) {
        cerr << curl_easy_strerror(res) << '\n';
    } else {
        cout << "Downloaded " << response.size() << " bytes" << endl;
    }
    
    //Cleanup curl
    curl_easy_cleanup(handle);

    //Print out the information of all of the people in the database
    try {
        vector<User> users = parseUsers(response);
        
        //Set up tabulate table
        Table table;
        table.add_row({"ID", "Name", "Username", "Address", "Phone", "Website", "Company"});

		for (const auto& u : users) {
    		// Combine the address into a single string with line breaks
    		string address = u.address.street + "\n" +
            		         u.address.suite + "\n" +
                     		u.address.city + "\n" +
                     		u.address.zipcode + "\n" +
                     		u.address.geo.lat + " " + u.address.geo.lng;

    		// Combine the company info into a single string with line breaks
    		string company = u.company.name + "\n" +
            		         u.company.catchPhrase + "\n" +
                    		 u.company.bs;

    		table.add_row({
        		to_string(u.id),
        		u.name,
        		u.username,
        		address,
        		u.phone,
        		u.website,
        		company
    		});
		}
	    // Tabulate formatting stuff for text colors and border
	    table.format().border_color(Color::blue).font_align(FontAlign::left);
	    table.column(0).format().font_color(Color::red);
	    for (auto& cell : table[0]) {
	    	cell.format()
	    	    .font_style({FontStyle::underline})
		    .font_style({FontStyle::bold})
		    .font_color(Color::green)
	    	    .font_align(FontAlign::center);
	    }
	    cout << table << endl;
    } catch (const exception& e) {
        cerr << "Error parsing JSON: " << e.what() << "\n"; 
    }


    return 0;
}

//================== Functions ===================== 
size_t write_data(void *buffer, size_t size, size_t nmemb, void *userp) {
    size_t totalSize = size * nmemb;
    string* s = static_cast<string*>(userp);
    s->append(static_cast<char*>(buffer), totalSize);
    return totalSize;
}

vector<User> parseUsers(const string& jsonText) {
    Json::Value root;
    Json::CharReaderBuilder builder;
    string errors;
    
    istringstream iss(jsonText);
    std::unique_ptr<Json::CharReader> reader(builder.newCharReader());

    if(!reader->parse(jsonText.c_str(), jsonText.c_str() + jsonText.size(), &root, &errors)) {
        throw runtime_error(errors);
    }

    vector<User> users;
    for (const auto& row : root) {
        User u;
        u.id = stoi(row["id"].asString());
        u.name = row["name"].asString();
        u.username = row["username"].asString();

        u.address.street = row["address"]["street"].asString();
        u.address.suite = row["address"]["suite"].asString();
        u.address.city = row["address"]["city"].asString();
        u.address.zipcode = row["address"]["zipcode"].asString();
        u.address.geo.lat = row["address"]["geo"]["lat"].asString();
        u.address.geo.lng = row["address"]["geo"]["lng"].asString();

        u.phone = row["phone"].asString();
        u.website = row["website"].asString();
        
        u.company.name = row["company"]["name"].asString();
        u.company.catchPhrase = row["company"]["catchPhrase"].asString();
        u.company.bs = row["company"]["bs"].asString();
        
        users.push_back(u);
    }
    
    return users;
}
