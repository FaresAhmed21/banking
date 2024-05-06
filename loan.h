#pragma once
#include "transaction.h"
class loan :private transaction {
    int LoanID, LoanAmount, LoanType, Intrest, InstallmentAmount;
public:
    loan() {
        LoanID, LoanAmount, LoanType, Intrest, InstallmentAmount = 0;

    }


    void CreateLoan() {
        LoanID = rand();
        cout << "how much do you want to loan?" << endl;
        cin >> LoanAmount;

    }

};
