#include<iostream>
using namespace std;
class Person
{
    public:
    string Name;
    int age;

    Person(string Name, int age)
    {
        cout<<"Parent Constructor";
        this->Name=Name;
        this->age=age;

    }
    ~Person()
    {
        cout<<"Parent Destructor";
    }
};
class Student : public Person
{
    public:
    int RollNumber;
    void getInfo()
    {
        cout<<"Name:"<<Name<<endl;
        cout<<"Age:"<<age<<endl;
        cout<<"Roll Number:"<<RollNumber;
    }
    Student(string Name,int age, int RollNumber):Person(Name,age)
    {
        cout<<"Child Constructor";
        this->RollNumber=RollNumber;
    }
    ~Student()
    {
        cout<<"Child Destructor";
    }
};

int main()
{
    Student S1("Rutuja Patil",31,29);
    S1.getInfo();

}
