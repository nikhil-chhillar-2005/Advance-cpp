
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;  // Pure virtual function
};

class Circle : public Shape {
public:
    void area() override {
        cout << "Area of Circle = 78.5" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() override {
        cout << "Area of Rectangle = 50" << endl;
    }
};

int main() {
    // Shape s; // Error: Cannot create abstract class object

    Shape* ptr;

    Circle c;
    Rectangle r;

    ptr = &c;
    ptr->area();

    ptr = &r;
    ptr->area();

    return 0;
}
