#include<iostream>
using namespace std;
class student{
    string name;
    int age;
    public:
    student(){
        name="unknown";
        age=0;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main(){
    student s1;
    s1.display();
    return 0;
}