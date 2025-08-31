#include<iostream>
using namespace std;

// Hierarchical : In Hierarchical Inheritance, one base class is inherited by two or more derived classes. 

/*
          [Base Class]
              ↑
     ┌────────┴────────┐
[Derived1]        [Derived2]
     ↑                  ↑
  Student           Teacher


It represents a parent-child tree-like structure — multiple 
children (derived classes) inherit common features from one parent (base class).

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

    Human() {
        cout<<"Hello Human"<<endl;
    }

    void display() {
        cout<<name<<" "<<age;
    }

    void work() {
        cout<<"I am Working \n"<<endl;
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

class Teacher : public Human {
    int salary;

public:
    Teacher(int salary, string name, int age) : Human(name, age) {
        this->salary = salary;
        // this->name = name;
    }

    void display() {
        cout<<name<<" "<<age<<" "<<salary;
    }
};

int main () {
    // Student s1("Sidhant", 21, 225, 160);
    // s1.display();
    // Student s1;
    Teacher t1(700, "Roshni", 20);
    t1.display();
}