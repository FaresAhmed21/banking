#pragma once
#include "account.h"
 class transaction :private account
    {
        int TransactionId, TransactionType;
        double amount;
        string date;
    public:
        transaction() {
            TransactionId = TransactionType = amount = 0;
            date = " ";
        }
        void createtransaction() {
            TransactionId = rand();
        }



        void transactiondetails() {
            cout << "transaction Id: " << TransactionId << endl;
            cout << "TransactionType =";
        }

    };


