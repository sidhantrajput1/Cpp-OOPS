#include<iostream>
using namespace std;

/*

Hybrid Inheritance is a combination of two or more types of inheritance (like single, multiple, multilevel, hierarchical) in a single program.

*/
class A {
public:
    string a1;

    A() {
        cout << "Hello, I am 'A'." << endl;
    }

    void showA() {
        cout << "This is class A." << endl;
    }
};

// Inherit A virtually
class B : virtual public A {
public:
    string b1;

    B() {
        cout << "Hello, I am 'B'." << endl;
    }

    void showB() {
        cout << "This is class B." << endl;
    }
};

// Inherit A virtually
class C : virtual public A {
public:
    string c1;

    C() {
        cout << "Hello, I am 'C'." << endl;
    }

    void showC() {
        cout << "This is class C." << endl;
    }
};

// Now, only one copy of A is inherited
class D : public B, public C {
public:
    string d1;

    D() {
        cout << "Hello, I am 'D'." << endl;
    }

    void showD() {
        cout << "This is class D." << endl;
    }
};

int main() {
    D obj;

    // Now no ambiguity because only one copy of A exists
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();

    return 0;
}


/*

🧩 Why use virtual inheritance here?

If you did not write virtual, then class D would inherit two separate copies of A (one through B and one through C), causing ambiguity when you call showA().
👉 virtual removes this duplication by sharing a single copy of A among B and C.


*/