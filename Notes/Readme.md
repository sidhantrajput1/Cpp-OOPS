### ✅ **What is OOPs?**

**OOPs** stands for **Object-Oriented Programming System**.
It is a **programming paradigm** based on the concept of **“objects”**, which contain **data (attributes)** and **methods (functions)** that operate on the data.

OOPs helps in organizing code in a **modular, reusable, and maintainable** way.
It mainly revolves around two core concepts:

---

### 1️⃣ **Class**

A **class** is a **blueprint or template** for creating objects.
It defines the structure and behavior (data and functions) that the objects will have.

> 🔹 It is **not a real-world entity**, but an abstract definition.

```cpp
class Car {
  public:
    string brand;
    void start() {
      cout << "Car is starting";
    }
};
```

---

### 2️⃣ **Object**

An **object** is an **instance of a class**.
It represents a **real-world entity** and has actual values stored in it.

> 🔹 Objects are used to access class data and methods.

```cpp
Car myCar;   // 'myCar' is an object of class 'Car'
myCar.brand = "Toyota";
myCar.start();
```

---

Main Principles of OOPs:

Encapsulation:

    Wrapping data and related functions into a single unit (class), and controlling access using access modifiers like private, public, and protected.

Abstraction:

    Hiding complex implementation details and showing only the necessary features to the user.

Inheritance:

    One class (child) can inherit properties and behavior from another class (parent), promoting code reuse.

Polymorphism:

    The ability to perform a task in multiple ways, like method overloading (compile-time) or method overriding (runtime).


***Encapsulation***

    It means binding (wrapping) the data (variables) and the methods (functions) that work on the data into a single unit called a class, and restricting access to some of the object's components.

✅ Features of Encapsulation:

    Data Hiding

        Data (variables) are kept private so they can't be accessed directly from outside the class.
        This ensures that the internal state of an object is hidden from the outside world.

    Access Modifiers

        Access to data is controlled using access specifiers:

            private: accessible only within the class
            public: accessible from anywhere
            protected: accessible within the class and by derived classes

        Getters and Setters (Accessors and Mutators)

            Getters retrieve private data.
            Setters update private data.
            They provide controlled access to private variables.

    Improved Security
        By making fields private, you prevent unauthorized access and accidental changes to important data.


```cpp 
#include<iostream>
using namespace std;

class Student {
private:
    string name;
    int roll_no;

public:

    void setRollNo(int roll_no) {
        this->roll_no = roll_no;
    }
    void setName(string name) {
        this->name = name;
    }
    void getRollN0() {
        cout<<"Roll number is "<<roll_no<<endl;
    }
    void getName() {
        cout<<"My Name is "<<name;
    }
    
};

int main() {
    Student stu1;
    stu1.setRollNo(12);
    stu1.setName("Sidhant");
    stu1.getRollN0();
    stu1.getName();
}

```
***Abstraction***

Abstraction means hiding the internal implementation details and showing only the essential features to the user.

Show only what is needed, hide the rest.


***Static Data Member***
1. A static data member is a class variable that is shared by all objects of the class.
2. it is decleared using static keyword.
3. It is not tied to any specific object, and only one copy of the static member exists in memory
4. 

| Feature                             | Description                                                                                 |
| ----------------------------------- | ------------------------------------------------------------------------------------------- |
| Shared across all objects           | Same value is shared by every object of the class.                                          |
| Memory allocated once               | Stored in the **data segment**, not inside each object.                                     |
| Initialized outside class           | Must be defined and initialized **outside the class** using scope resolution operator `::`. |
| Accessed using object or class name | Can be accessed as `obj.var` or `ClassName::var`.                                           |


```cpp 
#include<iostream>
using namespace std;

class Student {
public:
    string name;
    int roll_no;
    
    // static data variable
    static int totalStudent;
    
    Student(string name, int roll_no) {
        this->name = name;
        this->roll_no = roll_no;
        
        totalStudent++;
    }
    
    void Details() {
        cout<<"My Name is "<<name<<". My roll no is "<<roll_no;
    }
    
    // static member function
    static void showTotalStudents() {
        cout<<"Total Student is : "<<totalStudent;
    }
};

// Define and initialize static member outside the class
// resolution operator - ::
int Student::totalStudent = 0;

int main() {
    Student s1 =  Student("Sidhant", 1234);
    Student s2 =  Student("Kartik", 1235);
    Student s3 =  Student("Aadarsh", 1236);
    Student s4 =  Student("Aditya", 1237);
    Student s5 =  Student("Sonam", 1238);
    
    // Accessing data member
    // Call static function using class name
    Student::showTotalStudents();
}
```

***Static Member function***
A static member function is a function that belongs to the class rather than any specific object.
It can be called using the class name, and it can only access static data members or other static functions of the class.

***Key Points***
Declared using the static keyword.
Can be called without creating an object.
Cannot access non-static members directly.
Does not have access to the this pointer.


***Abstraction Example***
```cpp 
#include<iostream>
using namespace std;

// Abstract class
class Animal {
public:
    // Pure virtual function (no body)
    virtual void makeSound() = 0;
};

class Dog : public Animal {
public: 
    void makeSound() {
        cout<<"Dogs Barks"<<endl;
    }
};

int main() {
    // Dog* a = new Dog();
    // a->makeSound();
    Dog a;
    a.makeSound();
}
```

🔹 Role of Pure Virtual Function in Your Code:

Let’s go through it step by step:
```cpp
class Animal {
public:
    virtual void makeSound() = 0; // pure virtual function
};
```
✔️ This makes Animal an abstract class.
✔️ You cannot create an object of Animal.
✔️ Any class (like Dog) that inherits from Animal must implement makeSound().

```cpp
class Dog : public Animal {
public:
    void makeSound() {
        cout<<"Dogs Barks"<<endl;
    }
};
```

✔️ Dog gives its own version of makeSound().
✔️ This is required because Animal demanded it using a pure virtual function.
```cpp
Dog a;
a.makeSound();  // Output: Dogs Barks
```
✔️ Now Dog can be used directly, and it performs the action.

virtual void makeSound() = 0;	Says: "Every child class must define this function"
Abstract class (Animal)	Cannot be used directly — it's like a template
Subclass (Dog)	Must implement makeSound() to be complete