# Electricity Bill Management System

## 1. Project Overview

The **Electricity Bill Management System** is a menu-driven application developed using the C programming language.

The main purpose of this project is to manage customer electricity records, calculate consumed units, generate estimated electricity bills, and store customer information in a text file.

## 2. Project Information

- **Project Name:** Electricity Bill Management System
- **Domain:** Energy / Utility Billing
- **Programming Language:** C
- **Student Name:** Sarthak Balasaheb Dhavale
- **Department:** Electronics and Telecommunication Engineering (ENTC)
- **College:** PVG's College of Engineering and Technology
- **Project Type:** Individual Mini Project

## 3. Objectives

- To maintain electricity customer records.
- To calculate electricity consumption from meter readings.
- To calculate estimated electricity bills using slab rates.
- To store customer information using file handling.
- To search and display customer records.
- To understand modular programming in C.

## 4. Features

- Menu-driven user interface.
- Add new customer records.
- Calculate consumed electricity units.
- Calculate estimated electricity bills.
- View all saved customer records.
- Search customers using Customer ID.
- Validate meter readings.
- Store customer data in a text file.

## 5. Technologies Used

- Programming Language: C
- Compiler: GCC
- Code Editor: Visual Studio Code
- Version Control: Git
- Repository Hosting: GitHub
- Data Storage: Text File

## 6. Project Structure

```text
Electricity-Bill-Management-System/
│
├── main.c
├── electricity_billl.c
├── electricity_bill.h
├── Makefile
├── .gitignore
│
└── data/
    └── customers.txt
```

## 7. Electricity Bill Calculation

The project demonstrates progressive slab-based bill calculation using sample rates.

| Units | Rate |
|---|---:|
| First 100 units | ₹3/unit |
| Next 100 units | ₹5/unit |
| Next 100 units | ₹7/unit |
| Above 300 units | ₹9/unit |

**Note:** These are educational sample rates and not official electricity tariffs.

## 8. How to Compile and Run

### Requirements

- GCC compiler installed.
- Visual Studio Code or any C-supported editor.
- Windows Terminal or Command Prompt.

### Step 1: Open Terminal

Open the project folder in Visual Studio Code and open the terminal.

### Step 2: Compile

```bash
gcc main.c electricity_billl.c -o electricity_bill.exe
```

### Step 3: Run

```powershell
.\electricity_bill.exe
```

## 9. Data Storage

Customer records are stored in:

`data/customers.txt`

Each record follows this format:

```text
Customer_ID,Name,Previous_Reading,Current_Reading,Units,Bill_Amount
```

Example:

```text
11,sarthak,89,112,23,69.00
```

## 10. Testing

The following areas are considered for testing:

- Valid meter readings.
- Invalid meter readings.
- Electricity unit calculation.
- Bill calculation.
- Customer record storage.
- View customer records.
- Customer search functionality.

Actual test execution results should be added after running and verifying the test cases.

## 11. Future Improvements

- Edit and delete customer records.
- Duplicate Customer ID validation.
- Improved input validation.
- Automated unit testing.
- Better user interface.
- Configurable electricity tariff rates.

## 12. GitHub Repository

Project Source Code:

https://github.com/sarthak-embedded/Electricity-Bill-Management-System

---

**Developed by:**  
Sarthak Balasaheb Dhavale  
ENTC Department  
PVG's College of Engineering and Technology