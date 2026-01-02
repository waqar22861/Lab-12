#include <iostream>
using namespace std;

// Task 1: Using a single class to demonstrate Function Overloading
class AreaCalculator {
public:
    // Function for Square (1 parameter)
    void area(int side) {
        cout << "Area of Square: " << side * side << endl;
    }

    // Function for Rectangle (2 parameters - same name, different signature)
    void area(int length, int width) {
        cout << "Area of Rectangle: " << length * width << endl;
    }
};

int main() {
    AreaCalculator calc;

    // Compile-time polymorphism: The compiler knows which function to call
    // based on the arguments passed.
    calc.area(5);       // Calls area(int)
    calc.area(5, 10);   // Calls area(int, int)

    return 0;
}
