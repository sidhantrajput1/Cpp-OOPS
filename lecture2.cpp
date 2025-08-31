#include<iostream>
using namespace std;


class Customer {
public:
    string name;
    int account_number;
    int balance;

    // default constructor
    Customer() {
        // cout<<"Hii, I am default constructor";
        name = "Aaditya";
        account_number = 3000;
        balance = 1000;
    }

    // parametrized constructor
    Customer(string name, int account_number, int balance) {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
    }
    

    // Constructor overloading  : constructor overloading when you create multiple construct in same class with different parameter. so it's called constructor overloading.

    Customer(string a, int b) {
        name = a;
        account_number = b;
    }

    //  Inline Contructor
    // inline Customer(string a, int b, int c): name(a),  account_number(b), balance(c) {

    // }

    void display() {
        cout<<name<<" "<<account_number<<" "<<balance<<endl;
    }

    // Copy Contructor
    Customer(Customer &B) {
        name = B.name;
        account_number = B.account_number;
        balance = B.balance;
    }

};

int main() {
    Customer c1;
    Customer c2("Aadarsh", 1222121, 132000);
    Customer c3("Sidhant", 323232);
    // This is the part of copy constructor
    Customer c4(c2);
    Customer c5 = c3;

    // c1.display();
    c2.display();
    // c3.display();
    c4.display();
    // c5.display();
}