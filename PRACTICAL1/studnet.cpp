// write a c++ program to display 10 students records using class 
#include<iostream>
using namespace std;
class Student{
    public:
    int rollnumber;
    string name;
    string division;
    string department;

    public:
    void getData(){
        cout<<"Enter the roll number: \n";
        cin>>rollnumber;
        cout<<"Enter the name: \n";
        cin>>name;
        cout<<"Enter the division: \n";
        cin>>division;
        cout<<"Enter the department: \n";
        cin>>department;

    }
    void showInfo(){
        cout<<"Roll number: \n"<<rollnumber;
        cout<<"Name: \n"<<name;
        cout<<"Division: \n"<<division;
        cout<<"Department: \n"<<department;
    }
};
int main(){
    Student Object[10];
    for(int i = 0; i<10; i++){
        cout<<"Enter the information of studnet: "<<i+1<<endl;
        Object[i].getData();
    }
    for(int i = 0; i<10; i++){
        cout<<"Information of student: "<<i+1<<endl;
        Object[i].showInfo();
    }
}