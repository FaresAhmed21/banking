#include <iostream>
#include <string>
#include <cstdlib>
#include "account.h"
#include "transaction.h"
#include "loan.h"
using namespace std;
int main()
{
    account acc[2000];
    int choice;
    char Return;
    do
    {
        cout << "Welcome to MSA Bank" << endl;
        cout << "1- Open New Acount" << endl << "2- Open my Account" << endl << "Enter your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case(1):
        {
            string name;
            int num;
            int counter = 0;
            while (acc[counter].getAccountNum() != 0)
                counter++;
            cout << "Enter your Name: ";
            cin >> name;
            acc[counter].setName(name);
            cout << "Enter Mobile Number: ";
            cin >> num;
            acc[counter].setMobile(num);
            acc[counter].CreateACC();
            cout << "Account Created Successfully" << endl;
            acc[counter].display();

            break;
        }
        case(2):
        {
            string name;
            int num;
            int accnum;
            cout << "Enter Account Number: ";
            cin >> accnum;
            cout << "Enter your Name: ";
            cin >> name;
            cout << "Enter Mobile Number: ";
            cin >> num;
            for (int i = 0; i < 2000; i++)
                if (name == acc[i].getName() && accnum == acc[i].getAccountNum())
                {
                    int ch;
                    cout << "Welcome " << acc[i].getName() << endl;
                    cout << "1- Deposit Amount" << endl << "2- Withdraw Amount" << endl << "3- Loan" << endl << "4- Display Transaction" << endl
                        << "5- Delete Account" << endl << "6- Transfer Amount" << endl << "Enter your choice: ";
                    cin >> ch;

                    switch (ch)
                    {
                    case(1):
                    {
                        double deposit;
                        cout << "Enter Amount of money to deposit in $: ";
                        cin >> deposit;
                        acc[i].deposit(deposit);
                    }
                    case(2):
                    {
                        double withdraw;
                        cout << "Enter Amount of money to Withdraw in $: ";
                        cin >> withdraw;
                        acc[i].Withdraw(withdraw);
                    }
                    case(3):
                    {
                        double loan;
                        cout << "Enter amount of money needed for loan: ";
                        cin >> loan;

                    }
                    }
                }

            break;
        }
        }
        cout << "To return to menu press R" << endl;
        cin >> Return;
        cout << endl;
    } while (Return == 'R' || Return == 'r');

}