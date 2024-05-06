#pragma once
#include <string>
#include <iostream>
using namespace std;
class loan  {
    int LoanID, LoanAmount, Intrest, InstallmentAmount, months, LoanAmountWithInt;
public:
    loan() {
        LoanID, LoanAmount, Intrest, InstallmentAmount, months = 0;

    }


    void CreateLoan() {
        LoanID = rand();
        cout << "How much do you want to loan?" << endl;
        cin >> LoanAmount;
        cout << "how many installment months? " << endl;
        cout << "1- 3 Months with 3% interest" << endl << "2- 6 Months with 5% interest" << endl << "3- 12 Months with 8% interest" << endl;
        switch (months)
        {
        case(1):
        {
            cout << "LoanID: " << LoanID;
            cout << "Loan Amount: " << LoanAmount;
            cout << "Interest: 3%" << endl;
            LoanAmountWithInt = (LoanAmount + (LoanAmount * 0.03));
            InstallmentAmount = LoanAmountWithInt / 3;
            cout << "Loan Amount With Interest: " << LoanAmountWithInt << " $" << endl;
            cout << "Installment Amount: " << InstallmentAmount << " $ for 3 Months" << endl;
            break;
        }
        case(2):
        {
            cout << "LoanID: " << LoanID;
            cout << "Loan Amount: " << LoanAmount;
            cout << "Interest: 5%" << endl;
            LoanAmountWithInt = (LoanAmount + (LoanAmount * 0.05));
            InstallmentAmount = LoanAmountWithInt / 6;
            cout << "Loan Amount With Interest: " << LoanAmountWithInt << " $" << endl;
            cout << "Installment Amount: " << InstallmentAmount << " $ for 6 Months" << endl;
            break;
        }
        case(3):
        {
            cout << "LoanID: " << LoanID;
            cout << "Loan Amount: " << LoanAmount;
            cout << "Interest: 8%" << endl;
            LoanAmountWithInt = (LoanAmount + (LoanAmount * 0.08));
            InstallmentAmount = LoanAmountWithInt / 12;
            cout << "Loan Amount With Interest: " << LoanAmountWithInt << " $" << endl;
            cout << "Installment Amount: " << InstallmentAmount << " $ for 12 Months" << endl;
            break;
        }
        }


    }
   
};
