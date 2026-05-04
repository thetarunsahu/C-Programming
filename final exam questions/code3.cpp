#include<iostream>
using namespace std;

class Shopping{
    public:
    int price , quantity;

    Shopping(){
        this->price = 100;
        this->quantity = 3;
    }
    void display(){
        cout<<"Total cost: "<<price *quantity <<endl;
    }

    virtual void show(){
        cout<<"Shopping"<<endl;
    }
};

class OnlineShopping : public Shopping {
    public:
    void show(){
        cout<<"Online Shopping"<<endl;
    }
};
template <typename T>
T mul(T a,T b){
    return a*b;
}

int main(){
    Shopping s;
    s.display();

    OnlineShopping o;
    Shopping* ptr = &o;
    ptr->show();

    cout<<"Multiplication of two values: "<<mul(3,4)<<endl;
}