# Banking Management System (C++)

A console banking system in C++ built around accounts, loans and transactions, with input validation in its own header. Written for a COM 265 (Programming II) course project, a team project of 2 members.

## What it is

A program that models the everyday work of a bank counter: create an account, deposit and withdraw money, transfer money between accounts, view the transactions on an account, take out and manage loans, and delete an account. The point of the project was the class design as much as the arithmetic - each concern in its own class, validation in one place, and a main program that drives the menu.

## How it is built

- `Account` - the base class: account number, holder name, mobile number, PIN and balance, with the operations that change the balance and the accessors that read it (`account.h`, `account.cpp`).
- `Loan` - its own class (`loan.h`, `loan.cpp`), covering loans and the interest that goes with them rather than folding them into the account.
- `Transaction` - a record of a movement on an account (`transaction.h`, `transaction.cpp`).
- `Validation` - input validation pulled out of the classes (`Validation.h`), including the account-number generator, so the rest of the code can assume clean values.
- The main program wires the classes together and drives the menu of operations.

## Tech

C++ with the standard library. No external dependencies, built as a plain console program.

## Files

```
account.h / account.cpp          Account class
loan.h / loan.cpp                Loan class
transaction.h / transaction.cpp  Transaction class
Validation.h                     Input validation and account-number generation
project for real this time.cpp   Main program
docs/COM265-banking-system-report.docx   Project report: the class design and a walk through the code
```

The report is a code walkthrough as much as a description: it goes class by class through the headers and the implementation, which is why it sits next to the source rather than replacing it.

## How to run it

Compile the source files together:

```
g++ -std=c++17 "project for real this time.cpp" account.cpp loan.cpp transaction.cpp -o banking
./banking
```

## Result

The program creates accounts, moves money in and out of them, transfers between accounts, records and shows transactions and handles loans, with validation rejecting bad input before it reaches the classes. The report's walkthrough documents each class and what it is responsible for.

## Status

Coursework from COM 265 Programming II, a team project of 2 members.
