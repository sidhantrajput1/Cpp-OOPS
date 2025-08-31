#include<iostream>
using namespace std;

class Student {
public: // access modifire
    // data members
    int id;
    string name;
    string course;
    
    static int totalStudent;
    
    // default constructor 
    Student() {
        cout<<"Student Data List...."<<endl;
    }
    
    // parameterized contructor
    Student(int id, string name, string course) {
        this->id = id;
        this->name = name;
        this->course = course;
        
        totalStudent++; // increment count whenever object is created.
    }
    
    // copy contructor : is special contructor in cpp that is used to create a new object as a copy of existing object.
    // it take a reference of another object of the same class as its parameter.
    Student(const Student &s) {
        name = s.name;
        course = s.course;
    }
    
    // member function
    void showDetails() {
        cout<<"I'm "<<name<<". Currently pursuing "<<course<<"."<<endl;
    }
    
    // static member function
    static void showTotal() {
        cout<<"Total Student is : "<<totalStudent<<endl;
    }
    
    // let's talk about destructor
    // Destructor : 
    // ~Student() {
    //     cout << "Destructor: Car object destroyed" << endl;
    // }
};

// defination of static data member outside the class
int Student::totalStudent = 0;

int main() {
    Student s1;
    s1.name = "Sidhant";
    s1.course = "B.Tech CSE";
    s1.showDetails();
    // Calls default constructor → In your code, the default constructor does NOT increment totalStudent. so count is still 0. 
    
    
    Student s2 = Student(1, "Kartik", "B.Tech AiMl");
    Student s3 = Student(2, "Manish", "B.Tech Data Science");
    s2.showDetails();
    
    // s2.showTotal();
    // Static function can be called without object
    Student::showTotal();

    // call copy constructor
    // Student s3;
    // s3 = s1;
    // s3.showDetails();
}