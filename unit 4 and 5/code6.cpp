// Write a C++ program with base class ‘Appliance‘ having virtual function ‘power()‘. 
// Derive ‘Fan‘ and ‘AC‘. Override ‘power()‘. Use base class pointer to call both. 

#include<iostream>
using namespace std;
class Appliance{
    public:
    virtual void power(){
        cout<<"Which has more taking power"<<endl;
    }
};
class Fan : public Appliance{
    void power(){
        cout<<"Fan is low power appliance"<<endl;
    }
};
class AC : public Appliance{
    void power(){
        cout<<"AC is high power appliance"<<endl;
    }
};
int main(){
    Appliance* a;
    Fan f;
    AC A;

    a = &f;
    a->power();

    a = &A;
    a->power();

    return 0;
}