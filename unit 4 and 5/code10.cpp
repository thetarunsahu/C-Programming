// Write a C++ program with base class ‘Shape3D‘ having virtual function ‘volume()‘. 
// Derive ‘Cube‘ and ‘Sphere‘. Override ‘volume()‘. Use base class pointer to call both. 
#include<iostream>
using namespace std;

class Shape3D{
    public:
    virtual void volume(){
        cout<<"name of the shape"<<endl;
    }
};
class Cube: public Shape3D{
    void volume(){
        cout<<"This is cube"<<endl;
    }
};
class Sphere : public Shape3D{
    void volume(){
        cout<<"This is Sphere"<<endl;
    }
};
int main(){
    Shape3D* s;
    Cube c;
    Sphere S;

    s = &c;
    s->volume();

    s = &S;
    s->volume();

    return 0;
}