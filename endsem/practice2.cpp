#include<iostream>
using namespace std;

class Person {
private:
    int personID;
    string name;

protected:
    int age;

public:
    static int totalPersons;

    Person(){
        personID = 0;
        name = "Unknown";
        age = 0;
        totalPersons++;
    }

    Person(int personID, string name, int age){
        this->personID = personID;
        this->name = name;
        this->age = age;
        totalPersons++;
    }

    Person(const Person &p){
        personID = p.personID;
        name = p.name;
        age = p.age;
        totalPersons++;
    }

    void displayPerson(){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<personID<<endl;
        cout<<"Age: "<<age<<endl;
    }

    virtual void role(){
        cout<<"I am a person"<<endl;
    }

    ~Person(){
        cout<<"Person destroyed: "<<name<<endl;
    }
};

int Person::totalPersons = 0;

// ---------------- STUDENT ----------------
class Student : public Person {
public:
    int marks;

    Student(int personID, string name, int age, int marks)
    : Person(personID, name, age){
        this->marks = marks;
    }

    void displayStudent(){
        displayPerson();
        cout<<"Marks: "<<marks<<endl;
    }

    void role(){
        cout<<"I am a student"<<endl;
    }
};

// ---------------- TEACHER ----------------
class Teacher : public Person {
public:
    int salary;

    Teacher(int personID, string name, int age, int salary)
    : Person(personID, name, age){
        this->salary = salary;
    }

    void displayTeacher(){
        displayPerson();
        cout<<"Salary: "<<salary<<endl;
    }

    void role(){
        cout<<"I am a Teacher"<<endl;
    }
};

// ---------------- POLYMORPHISM ----------------
class Print{
public:
    void show(int x){
        cout<<"Int: "<<x<<endl;
    }
    void show(double x){
        cout<<"Double: "<<x<<endl;
    }
};

// ---------------- ABSTRACTION ----------------
class Result{
public:
    virtual void calculate() = 0;
};

class StudentResult : public Student, public Result{
public:
    StudentResult(int personID, string name, int age, int marks)
    : Student(personID, name, age, marks){}

    void calculate(){
        if(marks >= 50)
            cout<<"Pass"<<endl;
        else
            cout<<"Fail"<<endl;
    }
};

// ---------------- OPERATOR + FRIEND ----------------
class StudentOp : public Student {
public:
    StudentOp(int personID, string name, int age, int marks)
    : Student(personID, name, age, marks){}

    StudentOp operator+(StudentOp s){
        return StudentOp(0, "Temp", 0, this->marks + s.marks);
    }

    friend void compareMarks(StudentOp&, StudentOp&);
};

void compareMarks(StudentOp &s1, StudentOp &s2){
    if(s1.marks > s2.marks)
        cout<<"Student 1 has more marks"<<endl;
    else
        cout<<"Student 2 has more marks"<<endl;
}

// ---------------- TEMPLATE ----------------
template<typename T>
T add(T a, T b){
    return a + b;
}

// ---------------- MAIN ----------------
int main(){

    try {
        StudentOp s1(1, "Tarun", 20, 80);
        StudentOp s2(2, "Rahul", 21, 60);

        Teacher t1(3, "Sir", 40, 50000);

        s1.displayStudent();
        t1.displayTeacher();

        StudentOp s3 = s1 + s2;
        cout<<"Combined Marks: "<<s3.marks<<endl;

        compareMarks(s1, s2);

        Person* p;
        p = &s1;
        p->role();

        p = &t1;
        p->role();

        cout<<"Add: "<<add(10, 20)<<endl;

        // Exception handling
        if(s1.marks < 0 || s1.marks > 100){
            throw "Invalid marks!";
        }

        cout<<"Total Persons: "<<Person::totalPersons<<endl;
    }

    catch(const char* msg){
        cout<<"Error: "<<msg<<endl;
    }

    return 0;
}