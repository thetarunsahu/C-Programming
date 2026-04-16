// Write a C++ program with base class ‘Vehicle‘ having virtual function ‘showSpeed()‘. 
// Derive ‘Car‘ and ‘Bike‘. Override ‘showSpeed()‘. Use base class pointer to call both. 

#include<iostream>
#include<string>
using namespace std;

class Vehicle{
public:
    int vehicleSpeed;

    virtual void showSpeed(){}
};

class Car : public Vehicle{
public:
    void showSpeed(){
        cout<<"Speed of car: "<<vehicleSpeed<<" km/h"<<endl;
    }
};

class Bike : public Vehicle{
public:
    void showSpeed(){
        cout<<"Speed of bike: "<<vehicleSpeed<<" km/h"<<endl;
    }
};

int main(){
    Vehicle* v;

    Car c;
    c.vehicleSpeed = 240;

    Bike b;
    b.vehicleSpeed = 200;

    v = &c;
    v->showSpeed();   // Car

    v = &b;
    v->showSpeed();   // Bike

    return 0;
}