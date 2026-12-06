// MultipleInheritance.cpp

#include <iostream>
using namespace std;

class Father {
public:
    void fatherSkill() {
        cout << "Father: Knows driving" << endl;
    }
};

class Mother {
public:
    void motherSkill() {
        cout << "Mother: Knows cooking" << endl;
    }
};

// Multiple inheritance
class Child : public Father, public Mother {
public:
    void ownSkill() {
        cout << "Child: Knows programming" << endl;
    }
};

int main() {
    Child c;

    c.fatherSkill();
    c.motherSkill();
    c.ownSkill();

    return 0;
}