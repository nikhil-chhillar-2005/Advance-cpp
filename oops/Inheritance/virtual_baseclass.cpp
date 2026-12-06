// virtual class is used to avoid ambiguity in multiple inheritance
#include <iostream>
using namespace std;
// virtual base class
class person{
    int age;
    public:
    person(int a){
        age=a;
    }
    void display(){
        cout<<"Age: "<<age<<endl;
    }
};
// virtual inheritance
class student:virtual public person{
    int roll_no;
    public:
    student(int a,int r):person(a){
        roll_no=r;
    }
    void display(){
        cout<<"Roll No: "<<roll_no<<endl;
    }
};
// virtual inheritance
class teacher:virtual public person{
    int emp_id;
    public:
    teacher(int a,int e):person(a){
        emp_id=e;
    }
    void display(){
        cout<<"Emp Id: "<<emp_id<<endl;
    }
};
// Diamond inheritance
class teaching_assistant:public student,public teacher{
    public:
    teaching_assistant(int a,int r,int e):person(a),student(a,r),teacher(a,e){}
    void display(){
        student::display();
        teacher::display();
        person::display();
    }
};
int main(){
    teaching_assistant ta(20,101,1001);
    ta.display();
    return 0;
}