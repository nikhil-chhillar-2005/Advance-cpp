// A move constructor transfers resources from one object to another instead of copying them.
#include<iostream>
#include<utility>
using namespace std;
class student{
    string *name;
    int *age;
    public:
    student(string n,int a):name(new string(n)),age(new int(a)){}
    student(student &&s){
        name=s.name;
        age=s.age;
        s.name=nullptr;
        s.age=nullptr;
    }
    void display(){
        if(name && age){
            cout<<"Name: "<<*name<<endl;
            cout<<"Age: "<<*age<<endl;
        }else{
            cout<<"Object has been moved!"<<endl;
        }
    }
    ~student(){
        delete name;
        delete age;
    }
};
    int main(){
        student s1("nikh",21);
        student s2=move(s1); // Move constructor is called here
    s2.display();
    s1.display(); // s1 is in a moved-from state
    return 0;
}