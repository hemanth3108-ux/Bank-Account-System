#include <iostream>
using namespace std;

class BankAccount {

    double balance;

public:

    BankAccount() {
        balance = 0;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {

        if(amount <= balance)
            balance -= amount;
    }

    void display() {
        cout<<"Balance: "<<balance<<endl;
    }
};

int main() {

    BankAccount acc;

    acc.deposit(5000);
    acc.withdraw(2000);

    acc.display();
}