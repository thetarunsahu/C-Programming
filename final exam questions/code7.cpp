#include<iostream>
using namespace std;

class Temperature{
    public:
    int celsius;

    Temperature(){
        this->celsius = 30;
    }

    void display(){
        float fahrenheit = (celsius*1.8)+32;
        cout<<"Celsius to Fahrenheit: "<<fahrenheit<<endl;
    }
    virtual void show(){
        cout<<"Celsius to Fahrenheit";
    }
};

class Weather : public Temperature{
    public:
    void show(){
        cout<<"Temprature"<<endl;
    }
};

template<typename T>
T add(T a, T b){
    return a+b;
}

int main(){
    Temperature t;
    t.display();

    Weather w;
    Temperature* ptr = &w;
    ptr->show();

    cout<<"Addition of two numbers: "<<add(2,5)<<endl;

    return 0;
}