#include<iostream>
using namespace std;

/*
Multiple Inheritance means a single derived class inherits from more than one base class.


In multiple inheritance, a class can inherit features (data members and member functions) from two or more base classes.

*/

class Engineer {
public:
    string specilization;

    // Engineer() {
    //     cout<<"I am Engineer";
    // }

    void work() {
        cout<<"I have specialization in "<<specilization<<endl;
    }
};

class Youtuber {
public:
    int subscribers;

    // Youtuber() {
    //     cout<<"I am Youtuber"<<endl;
    // }

    void contentcreator() {
        cout<<"I habe a "<<subscribers<<"subscriber."<<endl;
    }
};


class CodeTeacher : public Engineer, public Youtuber {
public:
    string name;

    // CodeTeacher() {
    //     cout<<"Hello Coder"<<endl;
    // }

    CodeTeacher(string specilization, int subscribers, string name) {
        this->specilization = specilization;
        this->subscribers = subscribers;
        this->name = name;
    }

    void showcase() {
        cout<<"My Name is "<<name;
        work();
        contentcreator();
    }
 };

int main() {
    CodeTeacher c1("CSE", 590, "Sidhant");
    c1.showcase();
}