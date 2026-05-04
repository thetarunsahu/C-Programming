#include<iostream>
using namespace std;

class Electricity {
    public:
    int units;
    int rate;

    Electricity(){
        this->units = 100;
        this->rate = 5;
    }

    void display(){
        cout<<"Total bill = "<<units * rate <<endl;
    }
    virtual void show(){
        cout<<"Electricity Bill"<<endl;
    }

};

class Domestic : public Electricity {
    void show(){
        cout<<"Domestic Bill"<<endl;
    }
};

template<typename T>
T add(T a, T b){
    return a+b;
}

int main(){
    Electricity e;
    e.display();

    Domestic d;
    Electricity* ptr = &d;
    ptr->show();

    cout<<"Add: "<<add(5,3)<<endl;

    return 0;
}