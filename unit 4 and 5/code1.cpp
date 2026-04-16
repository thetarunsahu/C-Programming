// Write a C++ program with base class ‘Employee‘ having virtual function ‘salary()‘. 
// Derive ‘Manager‘ and ‘Developer‘. Override ‘salary()‘. Use base class pointer to call both. 


#include<iostream>
using namespace std;

class Employee{
    public:
    int salaryAmount;
    
    virtual void salary(){
        cout << "Employee Salary: " << salaryAmount << endl;
    }
};

class Manager : public Employee{
    public:
    void salary(){
        cout << "Manager Salary: " << salaryAmount << endl;
    }
};

class Developer : public Employee{
    public:
    void salary(){
        cout << "Developer Salary: " << salaryAmount << endl;
    }
};

int main(){
    
    Employee* e;
    
    Manager m;
    m.salaryAmount = 60000;
    
    Developer d;
    d.salaryAmount = 50000;
    
    e = &m;
    e->salary();
    
    e = &d;
    e->salary();
    
    return 0;
}


// #include<iostream>
// usign namespace std;

// class Employee{
//     public:
//     int salary;

//     virtual void salary(){
//         cout<<"Salary: "<<salary<<endl;
//     }
    
// };
// class Manager : public Employee {
//     void salary(){
//         cout<<"Salary of the manager: "<<salary<<endl;
//     }
// };
// class Developer : public Employee{
//     void salary(){
//         cout<<"Salary of the manager: "<<salary<<endl;
//     }
// };

// int main(){
    
// }