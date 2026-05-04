#include<iostream>
using namespace std;

class BankInterest{
    public:
    int principal, rate, time = 2;

    BankInterest(){
        this->principal = 1000;
        this->rate = 5;
    }
    void display(){
        float Simple_Interest = (principal*rate*time)/100;
        cout<<"Simple Interest: "<<Simple_Interest<<endl;
    }
    virtual void show(){
        cout<<"Interest";
    }
};
class Loan : public BankInterest{
    public:
    void show(){
        cout<<"Loan Interest"<<endl;
    }
};

template<typename T>
T mul(T a, T b){
    return a*b;
}

int main(){
    BankInterest b;
    b.display();

    Loan l;
    BankInterest* ptr = &l;
    ptr->show();

    cout<<"Multiplication of two values: "<<mul(4,5)<<endl;
    return 0;
}