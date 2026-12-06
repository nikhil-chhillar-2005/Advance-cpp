// Single inheritance means one child class inherits from one parent class.
#include<iostream>
using namespace std;
// Base class
class Animal{
    public:
    void eat(){
        cout<<"eating"<<endl;
    }
};
// drived class
class Dog:public Animal{
    public:
    void bark(){
        cout<<"barking"<<endl;
    }
};
int main(){
    Dog d;
    d.eat(); // calling base class function
    d.bark(); // calling derived class function
    return 0;
}