#include<iostream>

using namespace std;


// !  virtual keyword is used to enable runtime polymorphism (also called dynamic dispatch).


/*

Don't decide which function to call right now (at compile time). Decide it later at runtime, based on the actual object being pointed to

*/

class Animal {
    public:
    virtual void  Speak() = 0 ; // virtual function or abstract class
};

class Dog : public Animal {
    public :
    void Speak() {
        cout<<"Bark"<<endl;
    }
};


int main () {
    Animal *p;
    p = new Dog();
    p->Speak();
}