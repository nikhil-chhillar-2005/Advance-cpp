// combination of two or more types of inheritance is called hybrid inheritance
#include <iostream>
using namespace std;
// Base class
class Animal {
public:
    void eat() {
        cout << "Eating..." << endl;
    }
};
class Mammal : public Animal {
public:
    void walk() {
        cout << "Walking..." << endl;
    }
};
class Bird : public Animal {
public:
    void fly() {
        cout << "Flying..." << endl;
    }
};
class Bat : public Mammal, public Bird {
public:
    void sleep() {
        cout << "Sleeping..." << endl;
    }
};
int main() {
    Bat b;
    b.Bird::eat(); // calling base class function
    b.walk(); // calling derived class function from Mammal
    b.fly(); // calling derived class function from Bird
    b.sleep(); // calling own function
    return 0;
}