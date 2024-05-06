#pragma once
#include <string>
#include <iostream>
#ifndef ACCOUNT_H
#define ACCOUNT_H
#endif
using namespace std;
class account
{
private:
    int AccountNum, MobileNum;
    string Name;
    double Balance;
public:
    account()
    {
        AccountNum = MobileNum = Balance = 0;
        Name = " ";
    }
    void CreateACC()
    {
        AccountNum = rand();
    }
    int getAccountNum()
    {
        return AccountNum;
    }
    void setName(string n)
    {
        Name = n;
    }
    string getName()
    {
        return Name;
    }
    void setMobile(int mob)
    {
        MobileNum = mob;
    }
    void deposit(double amount)
    {
        if (amount > 0)
        {
            Balance += amount;
            cout << "Deposit successefully" << endl << "New Balance: " << Balance;
        }
        else
            cout << "Invalid amount";
    }
    void Withdraw(double amount)
    {
        if (amount > 0 && amount <= Balance)
        {
            Balance -= amount;
            cout << "Withdrawal successfully" << endl << "New Balance: " << Balance;
        }
        else
            cout << "Insufficient Balance";
    }
    void loan(double loan)
    {

    }
    void display()
    {
        cout << "Account Number: " << AccountNum << endl;
        cout << "customer Name: " << Name << endl;
        cout << "Mobile Number: " << MobileNum << endl;
        cout << "Balance: " << Balance;
    }
};
