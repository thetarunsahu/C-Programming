// Collage management system 

#include<iostream>
using namespace std;

template <tempalate T>
T maxValue(T a, T b);

class Person{
    public:
    string name;
    int age ;
    static int totalPerson;

    virtual void display(){
        cout<<"Name of the person: "<<name <<endl;
        cout<<"Age of the person: "<<age<< endl;
    }
    Person(){
        this->name = "Unknown";
        this->age = 0;
        totalPerson++;
    }
    Perosn(string name, int age){
        this->name = name;;
        this->age = age;
        totalPerson++;
    }
    Person(const Perosn &p){
        this->name = p.name;
        this->age = p.age;
        totalPerson++;
    }

};
int Person = totalPerson = 0;
class Student : public Person{
    public:
    int rollNo;
    int marks[5];

    Student(string name, int aage, int rollNo) : Person(name,age) {
        rollNo = r;

        cout << "Enter marks:\n";
        for(int i=0;i<5;i++){
            cin >> marks[i];

            if(marks[i] < 0 || marks[i] > 100)
                throw "Invalid marks!";
        }
    }

    void display(){
        for(int = 0; i<5; i++){
            cout<< marks[i]<<" "<<endl;
        }
    }
    float percentage(){
        sum = 0;
        for(int i = 0; i<5; i++){
            sum += marks[i];
        }
        return sum/5; 
    }

    friend void AccessData();

};

class Teacher : public Person{
    public:
    string subject;
    int salary;

    void display(){
        cout<<"Name of the teacher subjects: "<<subject <<endl;
        cout<<"Salary of the teacher: "<<salary<<endl;
    }
};

