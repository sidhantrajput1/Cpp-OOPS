#include<iostream>
using namespace std;

// Operator Overloading

class Complex {
    int real, img;

public:
    Complex() {
        cout<<"I am a Complex Class"<<endl;
    }

    Complex(int real, int img) {
        this->real = real;
        this->img = img;
    }

    void display () {
        cout<<real<<" + i"<<img;
    }

    Complex operator + (Complex &C) {
        Complex ans;
        ans.real = real + C.real;
        ans.img = img + C.img;
        return ans;
    }
};

int main() {
    Complex C1(3, 4);
    Complex C2(8, 9);
    Complex C3 = C1 + C2;
    C3.display();
}