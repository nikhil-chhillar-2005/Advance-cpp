// multiple child inherit from single parent class
#include <iostream>
using namespace std;
class animal{
    
    public:
    void eat(){
        cout<<"Eating..."<<endl;
    }
};
// derived class 1
class dog:public animal{
    public:
    void bark(){
        cout<<"Dog is barking..."<<endl;
    }
};
// derived class 2
class cat:public animal{
    public:
    void meow(){
        cout<<"Cat is meowing..."<<endl;
    }
};
int main(){
    dog d;
    d.eat(); // calling base class function
    d.bark(); // calling derived class function

    cat c;
    c.eat(); // calling base class function
    c.meow(); // calling derived class function
    return 0;
}