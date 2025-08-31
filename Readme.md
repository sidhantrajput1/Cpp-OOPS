Oops means Object Oriented Programming 
Oops has two part first Class and Object

Class : 


Object : It is an entity that has a state and behaviour anything that exist in real world


empty class size is 1, but why?


for maping size of object , it's create segment of evry cycle

static vs dynmaic memory allocation




Constructor : it is special type of function that is invoked automatically at the time of object creation

name of the constructor should be same as class name
it doesn't have any return type
it is used to initialized the value

!important Copy Constuctor 
Destructor : it is an instance member function that is invoked automatically whenever an object
is going to be destroyed

it is the last function that is going to be called before am object destroyed



_________________________________________________________________________________________________

A class is a user-defined data type or blueprint that represents a group of objects which share common properties and behaviors.

An object is an instance of a class. It is a real-world entity that has state (data) and behavior (functions).

_________________________________________________________________________________________________
LECTURE-3
_________________________________________________________________________________________________

Q.1 What is Static Data Member?
Ans : They are attribute of classes and class member
      It is decleare using static keyword
      Only one copy of that member is created for the entire class & is shared by all the object
      It is initialized before any object of this class is created

    class Customer {
        string name;
        int acc_num, balance;
        static int total_customer;

        Customer(string name, int acc_num, balance) {
            this.name = name;
            this.acc_num = acc_num;
            this.balance = balance;
        }
    };

    int Customer :: total_customer = 0;

    Problem Statement : Suppose we are working on bank. daily new customer come for account opening, you have customer class and customer is real word entity. you need to count the how many customer in your bank and how many daily opening account in your bank. 

    Static data member is the solve the problem. static data member only one created of all class and is shared by all the object . so using this you easily count your total account holder in your account 


2. What is resoultion operator in cpp (::) ?
Q.3 What is const keyword in cpp , what is used of const keyword, why we need const keyword?
    which type of problem solved using const keyword

- The const keyword in C++ is used to define constants (values that cannot be changed once assigned).
It tells the compiler: “This data should not be modified.”

const int maxSize = 100;
// maxSize = 200; ❌ ERROR → cannot modify const


Encapsulation : wraping up of data and information in a single unit. while controlling access to them.


Abstaction : 
    Displaying only essential information and hiding the details. 


_________________________________________________________________________________________________
LECTURE-4
_________________________________________________________________________________________________
Inheritance :
    The Capability of class to derive property and characterstric from another class
 



 | **Aspect**         | **Constructor**                                      | **Destructor**                                                                    |
| ------------------ | ---------------------------------------------------- | --------------------------------------------------------------------------------- |
| **Definition**     | Special function used to **initialize** objects.     | Special function used to **clean up/free resources** when an object is destroyed. |
| **Name**           | Same as class name.                                  | Same as class name but preceded with `~`.                                         |
| **Return Type**    | No return type (not even `void`).                    | No return type.                                                                   |
| **Parameters**     | Can have parameters (default, parameterized, copy).  | Cannot have parameters.                                                           |
| **Overloading**    | Can be overloaded (multiple constructors).           | Cannot be overloaded (only one allowed).                                          |
| **Execution Time** | Called **automatically when an object is created**.  | Called **automatically when an object goes out of scope or is deleted**.          |
| **Purpose**        | Allocate memory, set initial values, open resources. | Release memory, close files, free resources.                                      |
| **Number Allowed** | Multiple constructors allowed in a class.            | Only one destructor allowed in a class.                                           |



Static Data Member (in C++)
    A static data member belongs to the class, not to any specific object.
    Only one copy of a static data member exists, shared by all objects of the class.
    It is declared using the keyword static inside the class.
    It must be defined outside the class.

Static Function (in C++)
    Declared using static keyword inside a class.
    Can be called without creating an object.
    Can only access static data members or other static functions (not normal data members).