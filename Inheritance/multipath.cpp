#include<iostream>
using namespace std;

/*

*/

class Human {
    public:
    string name;

    void display() {
        cout<<"My name is "<<name<<endl;
    }
};

class Engineer : public virtual Human {
public:
    string specilization;

    // Engineer() {
    //     cout<<"I am Engineer";
    // }

    void work() {
        cout<<"I have specialization in "<<specilization<<endl;
    }
};

class Youtuber : public virtual Human {
public:
    int subscribers;

    // Youtuber() {
    //     cout<<"I am Youtuber"<<endl;
    // }

    void contentcreator() {
        cout<<"I habe a "<<subscribers<<" subscriber."<<endl;
    }
};


class CodeTeacher : public Engineer, public Youtuber {
public:
    int salary;

    // CodeTeacher() {
    //     cout<<"Hello Coder"<<endl;
    // }

    CodeTeacher(string name, string specilization, int subscribers, int salary) {
        this->name = name;
        this->specilization = specilization;
        this->subscribers = subscribers;
        this->salary = salary;
    }

    void showcase() {
        work();
        contentcreator();
    }
 };

int main() {
    CodeTeacher c1("Sidhant", "CSE", 590, 500);
    c1.showcase();
}