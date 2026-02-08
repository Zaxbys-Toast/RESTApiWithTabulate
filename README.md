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
