#include<iostream>
using namespace std;

class Petrol{
    public:

    int liter, pricePerLiter;

    Petrol(){
        this->liter = 5;
        this->pricePerLiter = 100;
    }

    void display(){
        cout<<"Total cost: "<<liter*pricePerLiter<<endl;
    }
    virtual void show(){
        cout<<"Fuel";
    }
};

class Diesel : public Petrol{
    public:
    void show(){
        cout<<"Diesel Fuel"<<endl;
    }
};

template<typename T>
T minValue(T a,T b){
    return (a<b)?a:b;
}

int main(){
    Petrol p;
    p.display();

    Diesel d;
    Petrol* ptr = &d;
    ptr->show();

    cout<<"Min value: "<<minValue(0,8)<<endl;

    return 0;
}