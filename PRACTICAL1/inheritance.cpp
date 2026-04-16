#include<iostream>
using namespace std;

class Parent{
    public:
    string name;
    int age;
    Parent(){
        cout<<"Parent constructure"<<endl;
    }
    ~Parent(){
        cout<<"Parent Destructure"<<endl;
    }
};
class Child : public Parent 
{
    public:
    int rollno;
    Child(){
        cout<<"Child constructure"<<endl;
    }
    void showinfo(){
        cout<<name<<" "<<age<<" "<<rollno<<endl;
    }
    ~Child(){
        cout<<"Child Destructure"<<endl;
    }
};
int main (){
    Child Child1;
    Child1.name="Tarun";
    Child1.age=18;
    Child1.rollno=56;
    Child1.showinfo();


}