#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    // Pure virtual function (no implementation here)
    virtual void draw() = 0;
};

// Circle class implementing abstract method
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Circle" << endl;
    }
};

// Rectangle class implementing abstract method
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Rectangle" << endl;
    }
};

int main() {
    Shape* s1 = new Circle();
    Shape* s2 = new Rectangle();

    s1->draw();   // Output: Drawing a Circle
    s2->draw();   // Output: Drawing a Rectangle

    delete s1;
    delete s2;
}
