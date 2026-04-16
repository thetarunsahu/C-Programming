// Write a C++ program with base class ‘Food‘ having virtual function ‘type()‘. 
// Derive ‘Veg‘ and ‘NonVeg‘. Override ‘type()‘. Use base class pointer to call both.
#include<iostream>
using namespace std;
 
class Food{
    public:
    virtual void type(){
        cout<<"Type of food"<<endl;
    }
};
class Veg : public Food{
    void type(){
        cout<<"I am vegiterian"<<endl;
    }
};
class NonVeg : public Food{
    void type(){
        cout<<"I am non vegiterian"<<endl;
    }
};
int main(){
    Food* f;
    Veg v;
    NonVeg n;

    f = &v;
    f->type();

    f = &n;
    f->type();

    return 0;
}