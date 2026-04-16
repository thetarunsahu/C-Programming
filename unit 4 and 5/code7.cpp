// Write a C++ program with base class ‘Person‘ having virtual function ‘role()‘. 
// Derive ‘Teacher‘ and ‘Student‘. Override ‘role()‘. Use base class pointer to call both. 
#include<iostream>
using namespace std;

class Person{
    public:
    virtual void role(){
        cout<<"Person has a role"<<endl;
    }
};
class Teacher : public Person {
    void role(){
        cout<<"I am Teacher"<<endl;
    }
};
class Student : public Person {
    void role(){
        cout<<"I am Student"<<endl;
    }
};
int main(){
    Person* p;
    Teacher t;
    Student s;

    p = &t;
    p->role();

    p = &s;
    p->role();

    return 0;
}