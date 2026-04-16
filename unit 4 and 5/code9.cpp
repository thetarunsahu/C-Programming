// Write a C++ program with base class ‘Account‘ having virtual function ‘balance()‘. 
// Derive ‘Saving‘ and ‘Current‘. Override ‘balance()‘. Use base class pointer to call both.
#include<iostream>
using namespace std;

class Account{
    public:
    virtual void balance(){
        cout<<"Bank balance"<<endl;
    }
};
class Saving : public Account{
    void balance(){
        cout<<"Saving is 12000"<<endl;
    }
};
class Current : public Account{
    void balance(){
        cout<<"Current balance is 100000"<<endl;
    }
};
int main(){
    Account* a;
    Saving s;
    Current c;

    a = &s;
    a->balance();

    a = &c;
    a->balance();

    return 0;
}