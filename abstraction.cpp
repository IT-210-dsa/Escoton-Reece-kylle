
#include <iostream>
using namespace std;

class ATM {
public:
    virtual void withdrawMoney() = 0;

    virtual void checkBalance() = 0;
};

class MyATM : public ATM {
private:
    double balance = 5000;

public:
    void withdrawMoney() override {
        double amount;

        cout << "Enter withdrawal amount: ";
        cin >> amount;

        if (amount <= balance && amount > 0) {
            balance -= amount;
            cout << "Withdrawal successful!" << endl;
        } else {
            cout << "Insufficient balance or invalid amount." << endl;
        }
    }

    void checkBalance() override {
        cout << "Your balance is: P" << balance << endl;
    }
};

int main() {
    MyATM atm;

    atm.checkBalance();
    atm.withdrawMoney();
    atm.checkBalance();

    return 0;
}
