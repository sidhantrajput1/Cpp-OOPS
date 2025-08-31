#include<iostream>
using namespace std;

class Human {
protected:
    string name;
    int age , weight;
};

class Student : private Human {
public:
    int roll_no;
    int school_name;

    // Student(string name)
};

int main() {
    Student s1;
    s1.age = 10;
    s1.weight = 20;
    s1.roll_no = 2222;

    cout<<"Human age is "<<s1.age<<", Weight is : "<<s1.weight;
}