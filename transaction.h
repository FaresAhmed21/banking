#pragma once
#include <string>
#include <iostream>
using namespace std;
 class transaction 
    {
     int TransactionId;
     string TransactionType;
     double amount;
       
    public:
        transaction() {
            TransactionId = 0;
            amount = 0.0;
            TransactionType = " ";
        }

        void settransaction()
        {
            TransactionId = rand();
        }

        void settransactionType(string trantype) 
        {
            TransactionType = trantype;
        }

        void transactiondetails() {
            cout << "transaction Id: " << TransactionId << endl;
            cout << "TransactionType: " << TransactionType << endl;
        }

    };


