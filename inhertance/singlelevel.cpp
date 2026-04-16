#include<iostream>
using namespace std;
class person{
    public:
    string Name;
    int Age;
    string Address;
    string Gender;

    person(string Name, int Age, string Address, string Gender){
        cout<<"Parent constructure"<<endl;
        this->Name=Name;
        this->Age=Age;
        this->Address=Address;
        this->Gender=Gender;
    }
    ~person(){
        cout<<"Parent Destructure"<<endl;
    }
};

class Student : public person{
    public:
    int RollNumber;
    string ClassName;
    string specialization;

    void ShowInfo(){
        cout<<"Name:"<<Name<<endl;
        cout<<"Age:"<<Age<<endl;
        cout<<"Address:"<<Address<<endl;
        cout<<"Gender:"<<Gender<<endl;
        cout<<"Roll Number:"<<RollNumber<<endl;
        cout<<"Class Name:"<<ClassName<<endl;
        cout<<"Specialization:"<<specialization<<endl;
    }
    Student(string Name, int Age, string Address, string Gender,int RollNumber,string ClassName,string specialization):person(Name,Age,Address,Gender){
        cout<<"Child Constructor"<<endl;
        this->RollNumber=RollNumber;
        this->ClassName=ClassName;
        this->specialization=specialization;
    }
    ~Student(){
        cout<<"Child Destructor"<<endl;
    }
};
int main(){
    Student S1("Tarun",18,"Pune","Male",56,"SOC11","CSE");
    S1.ShowInfo();
}


// 