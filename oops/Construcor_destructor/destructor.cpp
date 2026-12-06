// A destructor is a special member function that is automatically called when an object is destroyed.
#include <iostream>
using namespace std;

class Student {
private:
    int* age;

public:
    // Constructor
    Student(int a) {
        age = new int(a);
        cout << "Constructor Called" << endl;
    }

    void display() {
        cout << "Age: " << *age << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor Called" << endl;
        delete age;
    }
};

int main() {
    Student s1(21);

    s1.display();

    return 0;
}