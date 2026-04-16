// Write a C++ program with base class ‘Student‘ having virtual function ‘display()‘. 
// Derive ‘UG‘ and ‘PG‘. Override ‘display()‘. Use base class pointer to call both. 
#include<iostream>
using namespace std;
 
class Student {
    public:
    virtual void display(){
        cout<<"Student"<<endl;
    }
};
class UG : public Student{
    void display(){
        cout<<"I am UG student"<<endl;
    }
};
class PG : public Student{
    void display(){
        cout<<"I am PG student"<<endl;
    }
};

int main(){
    Student* s;

    UG u;
    PG p;

    s = &u;
    s->display();

    s = &p;
    s->display();

    return 0;
}