#include <iostream>
using namespace std;

class Student {
private:  
    // Data members are private (hidden from outside)
    string name;
    int age;

public:  
    // Setter functions (to set values safely)
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        if (a > 0) {   // validation
            age = a;
        }
    }

    // Getter functions (to access values safely)
    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};

int main() {
    Student s1;

    // Accessing private data using setters
    s1.setName("Sidhant");
    s1.setAge(21);

    // Accessing data using getters
    cout << "Name: " << s1.getName() << endl;
    cout << "Age: " << s1.getAge() << endl;

    return 0;
}
