#include <iostream>
using namespace std;

class Student {
private:
    string name;    // private → only accessible inside class

protected:
    int rollNo;     // protected → accessible in derived classes

public:
    void setName(string n) {   // public function
        name = n;
    }

    void getName() {           // public function
        cout << "Name: " << name << endl;
    }
};

// Derived class
class Topper : public Student {
public:
    void setRoll(int r) {
        rollNo = r; // ✅ allowed because rollNo is protected
    }
    void displayRoll() {
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s;
    s.setName("Sidhant");
    s.getName();

    Topper t;
    t.setRoll(101);
    t.displayRoll();

    return 0;
}
