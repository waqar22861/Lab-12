#include <iostream>
using namespace std;

class Shape {
public:
    // Task 2: 'virtual' keyword REMOVED
    void area() {
        cout << "Area of Shape (Base Class)" << endl;
    }
};

class Circle : public Shape {
public:
    // override keyword removed because without virtual in base, 
    // this is technically hiding, not overriding.
    void area() {
        cout << "Area of Circle = p * r * r" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() {
        cout << "Area of Rectangle = length * width" << endl;
    }
};

int main() {
    Shape* s1;
    Shape* s2;

    Circle c;
    Rectangle r;

    s1 = &c;
    s2 = &r;

    // Task 2: Observe the output below
    s1->area(); 
    s2->area(); 

    return 0;
}
