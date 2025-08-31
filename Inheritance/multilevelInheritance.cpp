#include<iostream>

using namespace std;

/*
Multilevel Inheritance means a class is derived from a class that is already derived
 from another class — like a chain.

*/

class Person {
protected:
    string name;

public:
    void introduce() {
        cout<<"Hello My name is : "<<name<<endl;
    }
};

class Employee : public Person{
protected:
    int salary;

public:
    Employee(int salary) {
        this->salary = salary;
    }
    void monthly_salary() {
        cout<<"My Mothly Salary is "<<salary<<endl;
    }
};

class Manager : public Employee {
    string department;
public:
    Manager(string name, int salary, string department) : Employee(salary) {
        this->salary = salary;
        this->name = name;
        this->department = department;
    }

    void work() {
        cout<<"I am leading the department of "<<department<<endl;
    }
};

int main() {
    Manager m1("Sidhant", 300, "Finance");
    m1.introduce();
    m1.monthly_salary();
    m1.work();
}