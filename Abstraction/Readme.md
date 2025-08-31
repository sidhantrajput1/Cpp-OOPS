Abstraction is the process of hiding implementation details and showing only the essential features of an object.

👉 In simple words: **“What it does” is shown, but “how it does” is hidden.

🔹 Real Life Example

When you drive a car, you just use the steering, accelerator, brake → You don’t need to know the internal engine mechanism.

That’s abstraction → hiding complex details and showing only what’s necessary to the user.


class Car {
public:
    void start() {
        cout << "Car started" << endl;
    }
private:
    void fuelInjection() {   // hidden detail
        cout << "Fuel injected" << endl;
    }
};
