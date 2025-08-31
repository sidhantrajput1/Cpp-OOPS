#include<iostream>
using namespace std;

class Customer {
    string name;
    int acc_num, balance;
    static int total_account;
    static int total_balance;

public:
    Customer(string name , int acc_num, int balance) {
        this->name = name;
        this->acc_num = acc_num;
        this->balance = balance;

        total_account++;
        total_balance += balance;
    }

    void Details() {
        cout<<"Custome is : "<<name<<", Account Number is : "<<acc_num<<", Total Balance "<<balance<<endl;
    }

    void Deposit(int amount) {
        if (amount > 0) {
            balance += amount;
            total_balance += amount;
        }
    }

    void withdraw(int amount) {
        if (amount <= balance && amount > 0) {
            balance -= amount;
            total_account -= amount;
        }
    }
 
    static void accessStatic() {
        cout<<"Total Number of Customer is : "<<total_account<<endl;
        cout<<"Total Balance : "<<total_balance<<endl;
    }
    
};

int Customer:: total_account = 0;
int Customer:: total_balance = 0;

int main(){
    Customer A ("Sidhant", 14, 5000);
    Customer B ("Ragini", 13, 4000);
    Customer C ("Rahul", 15, 6000);
    Customer D ("Rupa", 12, 3000);
    Customer E ("Kartik", 16, 7000);
    Customer F ("Dinesh", 17, 8000);
    Customer G ("Ramesh", 18, 9000);

    // B.Details();
    // G.accessStatic();
    G.Deposit(5000);
    // Deposit is also good example of abstraction. suppose you want to money deposit in your acccount. you open your bank app and go to deposit module. then you enter your money to deposit. enter and done.  you don't know how the behind the scene money deposit.
    // 
    B.Deposit(10000);
    G.accessStatic();
}