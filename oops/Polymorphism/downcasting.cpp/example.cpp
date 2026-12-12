
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal sound\n";
    }

    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking\n";
    }
};

int main() {
    Animal* ptr = new Dog();

    // Downcasting
    Dog* d = dynamic_cast<Dog*>(ptr);

    if (d != nullptr) {
        d->bark();
    }

    delete ptr;
    return 0;
}
