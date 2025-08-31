
#include<iostream>
using namespace std;


class Customer {
public:
    string name;
    int balance, account_number;

    Customer(string name, int balance, int account_number) {
        this->name = name;
        this->balance = balance;
        this->account_number = account_number;
    }

    void deposit(int amount) {
        if (amount > 0) {
            balance += balance;
            cout<<amount<<" is credited successfully"<<endl;
        }
    }

    void withdrawl(int amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout<<amount<<" is debited successfully"<<endl;
        }
    }
};

int main() {
    Customer c1("Rohit", 5000, 898);
    c1.deposit(500);
    c1.withdrawl(2000);
    cout<<c1.balance;
}