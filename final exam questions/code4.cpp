#include<iostream>
using namespace std;

class Recharge{
    public:
    long long number;
    int amount;

    Recharge(){
        this->number = 8253039586;
        this->amount = 199;
    }
    void display(){
        cout<<"Recharge number: "<<number<<endl;
        cout<<"Rechange amount: "<<amount<<endl;
    }
    
    virtual void show(){
        cout<<"Recharge"<<endl;
    }
};

class SpecialRechange : public Recharge{
    public:
    void show(){
        cout<<"Special Recharge"<<endl;
    }
};

template<typename T>
T divi(T a, T b ){
    return a/b;
}

int main(){
    Recharge r;
    r.display();

    SpecialRechange s;
    Recharge* ptr = &s;
    ptr->show();

    cout<<"Div: "<<divi(10,2)<<endl;
     
    return 0;
}