# REST API Client in C++ (libcurl, jsoncpp, tabulate)

**Author:** Will King  
**Start Date:** 2026-02-03  

## Overview

This project implements a command-line REST API client in C++ that retrieves JSON data from a public HTTP endpoint, parses the response, and presents the results in a formatted table. The goal of the project is to demonstrate practical usage of modern C++ with external libraries for networking, data serialization, and console output formatting.

The application fetches user data from a REST endpoint, processes the response, and displays selected fields in a readable tabular format.

**Data Source:**  
https://jsonplaceholder.typicode.com/users

---

## Features

- Performs HTTP GET requests using **libcurl**
- Parses JSON responses using **jsoncpp**
- Displays formatted output using **tabulate**
- Clean separation between networking, parsing, and presentation logic
- Designed as a learning and portfolio project demonstrating real-world C++ usage

---

## Technologies Used

- **C++17**
- **libcurl** — HTTP client library
- **jsoncpp** — JSON parsing library
- **tabulate** — Header-only table formatting library

---

## Project Structure

```text
RESTApiWithTabulate/
├── CurlCpp/
│   ├── CurlGlobal.cpp       # libcurl initialization and cleanup
│   ├── CurlGlobal.h
│   ├── LearningREST.cpp     # Main application logic
│   ├── REST                 # Bash script for compilation
│   ├── RESTWithTabulate     # Compiled binary with tabulated output
│   └── include/
│       └── tabulate/        # tabulate headers
├── tabulate/                # External tabulate library
```

---

## Example Output
```bash
Downloaded 5645 bytes
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| ID |           Name           |     Username     |       Address      |         Phone         |    Website    |                  Company                 |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 1  | Leanne Graham            | Bret             | Kulas Light        | 1-770-736-8031 x56442 | hildegard.org | Romaguera-Crona                          |
|    |                          |                  | Apt. 556           |                       |               | Multi-layered client-server neural-net   |
|    |                          |                  | Gwenborough        |                       |               | harness real-time e-markets              |
|    |                          |                  | 92998-3874         |                       |               |                                          |
|    |                          |                  | -37.3159 81.1496   |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 2  | Ervin Howell             | Antonette        | Victor Plains      | 010-692-6593 x09125   | anastasia.net | Deckow-Crist                             |
|    |                          |                  | Suite 879          |                       |               | Proactive didactic contingency           |
|    |                          |                  | Wisokyburgh        |                       |               | synergize scalable supply-chains         |
|    |                          |                  | 90566-7771         |                       |               |                                          |
|    |                          |                  | -43.9509 -34.4618  |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 3  | Clementine Bauch         | Samantha         | Douglas Extension  | 1-463-123-4447        | ramiro.info   | Romaguera-Jacobson                       |
|    |                          |                  | Suite 847          |                       |               | Face to face bifurcated interface        |
|    |                          |                  | McKenziehaven      |                       |               | e-enable strategic applications          |
|    |                          |                  | 59590-4157         |                       |               |                                          |
|    |                          |                  | -68.6102 -47.0653  |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 4  | Patricia Lebsack         | Karianne         | Hoeger Mall        | 493-170-9623 x156     | kale.biz      | Robel-Corkery                            |
|    |                          |                  | Apt. 692           |                       |               | Multi-tiered zero tolerance productivity |
|    |                          |                  | South Elvis        |                       |               | transition cutting-edge web services     |
|    |                          |                  | 53919-4257         |                       |               |                                          |
|    |                          |                  | 29.4572 -164.2990  |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 5  | Chelsey Dietrich         | Kamren           | Skiles Walks       | (254)954-1289         | demarco.info  | Keebler LLC                              |
|    |                          |                  | Suite 351          |                       |               | User-centric fault-tolerant solution     |
|    |                          |                  | Roscoeview         |                       |               | revolutionize end-to-end systems         |
|    |                          |                  | 33263              |                       |               |                                          |
|    |                          |                  | -31.8129 62.5342   |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 6  | Mrs. Dennis Schulist     | Leopoldo_Corkery | Norberto Crossing  | 1-477-935-8478 x6430  | ola.org       | Considine-Lockman                        |
|    |                          |                  | Apt. 950           |                       |               | Synchronised bottom-line interface       |
|    |                          |                  | South Christy      |                       |               | e-enable innovative applications         |
|    |                          |                  | 23505-1337         |                       |               |                                          |
|    |                          |                  | -71.4197 71.7478   |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 7  | Kurtis Weissnat          | Elwyn.Skiles     | Rex Trail          | 210.067.6132          | elvis.io      | Johns Group                              |
|    |                          |                  | Suite 280          |                       |               | Configurable multimedia task-force       |
|    |                          |                  | Howemouth          |                       |               | generate enterprise e-tailers            |
|    |                          |                  | 58804-1099         |                       |               |                                          |
|    |                          |                  | 24.8918 21.8984    |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 8  | Nicholas Runolfsdottir V | Maxime_Nienow    | Ellsworth Summit   | 586.493.6943 x140     | jacynthe.com  | Abernathy Group                          |
|    |                          |                  | Suite 729          |                       |               | Implemented secondary concept            |
|    |                          |                  | Aliyaview          |                       |               | e-enable extensible e-tailers            |
|    |                          |                  | 45169              |                       |               |                                          |
|    |                          |                  | -14.3990 -120.7677 |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 9  | Glenna Reichert          | Delphine         | Dayna Park         | (775)976-6794 x41206  | conrad.com    | Yost and Sons                            |
|    |                          |                  | Suite 449          |                       |               | Switchable contextually-based project    |
|    |                          |                  | Bartholomebury     |                       |               | aggregate real-time technologies         |
|    |                          |                  | 76495-3109         |                       |               |                                          |
|    |                          |                  | 24.6463 -168.8889  |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
| 10 | Clementina DuBuque       | Moriah.Stanton   | Kattie Turnpike    | 024-648-3804          | ambrose.net   | Hoeger LLC                               |
|    |                          |                  | Suite 198          |                       |               | Centralized empowering task-force        |
|    |                          |                  | Lebsackbury        |                       |               | target end-to-end models                 |
|    |                          |                  | 31428-2261         |                       |               |                                          |
|    |                          |                  | -38.2386 57.2232   |                       |               |                                          |
+----+--------------------------+------------------+--------------------+-----------------------+---------------+------------------------------------------+
```
