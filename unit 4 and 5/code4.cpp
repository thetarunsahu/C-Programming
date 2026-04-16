// Write a C++ program with base class ‘Bank‘ having virtual function ‘interest()‘. 
// Derive ‘SBI‘ and ‘HDFC‘. Override ‘interest()‘. Use base class pointer to call both. 

#include<iostream>
using namespace std;
class Bank{
    public:
    virtual void interest(){
        cout<<"Which Bank has low interest"<<endl;
    }
};
class SBI : public Bank{
    void interest(){
        cout<<"SBI bank hai 9% interest"<<endl;
    }
};
class HDFC : public Bank {
    void interest(){
        cout<<"HDFC bank has 8.7% interest"<<endl;
    }
};
int main(){
    Bank* b;

    SBI s;
    HDFC h;

    b = &s;
    b->interest();

    b= &h;
    b->interest();

    return 0;
}