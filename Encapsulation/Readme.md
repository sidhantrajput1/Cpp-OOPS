Encapsulation in C++ (OOPs)

Encapsulation is the process of wrapping data (variables) and functions (methods) together into a single unit (class).
It helps to restrict direct access to some components of an object and only expose the necessary parts through public methods.

👉 In simple words:
Encapsulation = Data Hiding + Data Protection

Why Encapsulation is important?

Data Security – restricts direct access using access specifiers (private, protected, public).
Control – only controlled access is allowed using getters and setters.
Flexibility – you can change the internal implementation without affecting outside code.
Code Maintenance – reduces errors and makes debugging easier.







Access modifiers define the scope/visibility of class members (data members & functions).
There are 3 main access specifiers:

public

Members are accessible from anywhere (inside or outside the class).
Example: Functions that provide interface to users.

private (default for class members)

Members are accessible only inside the class.
Example: Data members to ensure data hiding.

protected

Members are accessible within the class and its derived (child) classes.
Example: Useful in inheritance.