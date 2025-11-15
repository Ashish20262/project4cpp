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

    virtual void withdraw(double amount) {
        if(amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful! Remaining Balance: " << balance << endl;
        } else {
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

class CheckingAccount : public BankAccount {
private:
    double overdraftLimit;

public:
    CheckingAccount(string accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal) {
        overdraftLimit = limit;
    }

    bool checkOverdraft(double amount) {
        return (amount <= balance + overdraftLimit);
    }

    void withdraw(double amount) override {
        if(checkOverdraft(amount)) {
            balance -= amount;
            cout << "Withdrawal successful! New balance: " << balance << endl;
        } else {
            cout << "Withdrawal failed! Overdraft limit exceeded." << endl;
        }
    }

    void displayCheckingInfo() {
        displayAccountInfo();
        cout << "Overdraft Limit: " << overdraftLimit << endl;
    }
};

class FixedDepositAccount : public BankAccount {
private:
    double interestRate; 
    int term; 

public:
    FixedDepositAccount(string accNo, string name, double bal, double rate, int months)
        : BankAccount(accNo, name, bal) {
        interestRate = rate;
        term = months;
    }

    double calculateInterest() {
        return (balance * interestRate * term) / (12 * 100);
    }

    void displayFDInfo() {
        displayAccountInfo();
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Term: " << term << " months" << endl;
        cout << "Interest Earned: " << calculateInterest() << endl;
    }
};
int main() {
    
    SavingsAccount s1("SAV123", "Ashish Prajapati", 50000, 6.5);
    cout << "\n--- Savings Account ---";
    s1.displaySavingsInfo();
    s1.deposit(5000);
    cout << "Updated Interest: " << s1.calculateInterest() << endl;

       CheckingAccount c1("CHK456", "Ashish Prajapati", 2000, 5000);
    cout << "\n--- Checking Account ---";
    c1.displayCheckingInfo();
    c1.withdraw(6000);
    c1.withdraw(1000);

    
    FixedDepositAccount fd1("FD001", "Ashish Prajapati", 100000, 7.5, 12);
    cout << "\n--- Fixed Deposit Account ---";
    fd1.displayFDInfo();

    return 0;
}
