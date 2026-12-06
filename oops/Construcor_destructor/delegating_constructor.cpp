// A delegating constructor is a constructor that calls another constructor of the same class to initialize the object.

// It helps avoid writing duplicate initialization code.
#include <iostream>
using namespace std;

class Student {
private:
    int age;
    string name;

public:
    // Default Constructor
    Student() : Student(21, "Anurag") {
        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Student(int a, string n) : age(a), name(n) {
        cout << "Parameterized Constructor Called" << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1;

    s1.display();

    return 0;
}