#include<iostream>
using namespace std;

    // By default it treate privite access modifire 
 // IN CPP, three access modifire : Private, Public, Protected
// public:

class Student{

    string name;
    int age;
    string grade;

    // for instead of this we are using getter and setter method
    public:
    void setName(string n) {
        name = n;
    }
    void getName() {
        cout<<name<<endl;
    }
};


// class A {
//     char c;
//     int a;
//     char b;
//     double y;
// };


class Student {
public:
    string name;
    int age , roll_number;
    string grade;
};

int main() {
    // A ob1;
    // cout<<sizeof(ob1)<<" ";
    // Student s1;
    // Student s2;
    // s1.name = "Sidhant";
    // s1.age = 24;
    // s1.grade = "A+";

    // cout<<s1.name<<endl;
    // cout<<s1.age<<endl;

    // s1.setName("Rahul");
    // s1.getName();
    // s2.setName("Rahul");
    // s2.getName();

    Student *s1 = new Student;

    (*s1).name = "Sidhant";
    (*s1).age = 21;
    cout<<s1->name<<endl;
    cout<<s1->age<<endl;
}