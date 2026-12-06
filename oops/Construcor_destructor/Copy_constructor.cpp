// A copy constructor is a special constructor that creates a new object by copying the data of an existing object of the same class.
#include<iostream>
using namespace std;
class student{
    string name;
    int age;
    public:
    student(string n,int a):name(n),age(a){}
    student(const student &s){
        name=s.name;
        age=s.age;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main(){
    student s1("nikh",21);
    student s2=s1; // Copy constructor is called here
    s2.display();
    return 0;
}