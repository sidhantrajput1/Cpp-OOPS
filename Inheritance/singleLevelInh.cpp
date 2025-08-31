#include<iostream>
using namespace std;

// Single Level Inheritance  : 

/*
Single Level Inheritance : means there is only one base class and derived class

Keep structure simple when there's a one-to-one relationship

*/

class Human {
protected:
    string name;
    int age;

public:
    Human(string name, int age) {
        this->name = name;
        this->age = age;
    }

    // Human() {
    //     cout<<"Hello Human"<<endl;
    // }

    void display() {
        cout<<name<<" "<<age;
    }

    void work() {
        cout<<"I am Working /n"<<endl;
    }
};

class Student : public Human {
    int roll_no, fees;

public: 
    Student(string name, int age, int roll_no, int fees) : Human (name, age) {
        this->roll_no = roll_no;
        this->fees = fees;
    }

    // Student() {
    //     cout<<"Hello Student"<<endl;
    // }

    void display() {
        cout<<name<<" "<<age<<" "<<roll_no<<" "<<fees;
    }
};

int main () {
    Student s1("Sidhant", 21, 225, 160);
    s1.display();
    // Student s1;
}