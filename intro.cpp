#include <iostream>
using namespace std;

class bankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    void createAccount(int accNo, string name, double initialBalance)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = initialBalance;
    }
    void deposit(double amount)
    {
        balance = amount;
        cout << "deposite " << amount << "successfully" << endl;
    }
    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "withdraw =" << amount << "successfully" << endl;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }
       double getBalance() {
        return balance;
    }
        void displayAccountInfo() {
        cout << "Account Number = " << accountNumber << endl;
        cout << "Account Holder = " << accountHolderName << endl;
        cout << "Current Balance = " << balance << endl;
    }

};

int main(){
  
    bankAccount acc1;
    acc1.createAccount(1001, "Ashish prajapati", 5000);
    acc1.deposit(5000);
    acc1.withdraw(1500);
    //acc1.getBalance;
    acc1.displayAccountInfo();

    cout << "final balnce = " << acc1.getBalance() << endl;


    return 0;
}