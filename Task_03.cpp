#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of Shape" << endl;
    }
};

class Circle : public Shape {
public:
    void area() override {
        cout << "Area of Circle = p * r * r" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() override {
        cout << "Area of Rectangle = length * width" << endl;
    }
};

// Task 3: Create a new derived class Triangle
class Triangle : public Shape {
public:
    void area() override {
        cout << "Area of Triangle = 0.5 * base * height" << endl;
    }
};

int main() {
    Shape* s1;
    Shape* s2;
    Shape* s3; // New pointer for Triangle

    Circle c;
    Rectangle r;
    Triangle t; // New Triangle object

    s1 = &c;
    s2 = &r;
    s3 = &t;

    s1->area(); // Output: Circle
    s2->area(); // Output: Rectangle
    s3->area(); // Output: Triangle

    return 0;
}
