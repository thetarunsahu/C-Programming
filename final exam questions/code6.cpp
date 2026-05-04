#include<iostream>
using namespace std;

class EmployeeBonus{
    public:

    int salary, bonus;

    EmployeeBonus(){
        this->salary = 20000;
        this->bonus = 3000;
    }

    void display(){
        cout<<"Total salary: "<<salary+bonus<<endl;
    }
    virtual void show(){
        cout<<"Employee Bonus";
    }
};

class ManagerBonus : public EmployeeBonus{
    public:
    void show(){
        cout<<"Employee Bonus"<<endl;
    }
};

template<typename T>
T minValue(T a,T b){
    return(a<b)?a:b;
}

int main(){
    EmployeeBonus e;
    e.display();

    ManagerBonus m;
    EmployeeBonus* ptr = &m;
    ptr->show();

    cout<<"Min value: "<<minValue(10,42)<<endl;
    
    return 0;
}