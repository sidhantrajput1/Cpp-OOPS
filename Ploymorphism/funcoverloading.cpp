#include<iostream>

using namespace std;

// Function Overloading 

/*
Function Overloading is a feature in C++ (and some other languages) where two or more functions can have the same name but different parameters (number or type).
 The correct function is called based on the arguments passed.

*/

class Area {
public:
    int calculateArea(int r) {
        return 3.14 * r * r;
    }

    int calculateArea(int l, int r) {
        return l * r;
    }
};

int main() {
    Area A1, A2;
    cout<<A1.calculateArea(4)<<endl;
    cout<<A2.calculateArea(5, 4)<<endl;
}