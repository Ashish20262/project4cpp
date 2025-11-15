#include <iostream>
using namespace std;

class BankAccount {
protected:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(string accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposit Successful! New Balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful! Remaining Balance: " << balance << endl;
        } 
        else {
            cout << "Insufficient Balance!" << endl;
        }
    }

    double getBalance() {
        return balance;
    }

    void displayAccountInfo() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
};


class SavingsAccount : public BankAccount {
private:
    double interestRate; 
public:
    SavingsAccount(string accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal) {
        interestRate = rate;
    }

    double calculateInterest() {
        return (balance * interestRate) / 100;
    }

    void displaySavingsInfo() {
        displayAccountInfo();
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Yearly Interest Earned: " << calculateInterest() << endl;
    }
};


int main() {
    SavingsAccount s1("ACC123", "Ashish Prajapati", 50000, 6.5);

    s1.displaySavingsInfo();

    cout << "\nDepositing 5000..." << endl;
    s1.deposit(5000);

    cout << "\nWithdrawing 3000..." << endl;
    s1.withdraw(3000);

    cout << "\nUpdated Interest Earned: " << s1.calculateInterest() << endl;

    return 0;
}
