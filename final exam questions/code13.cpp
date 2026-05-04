#include<iostream>
using namespace std;

class ExamMarks{
    public:
    int marks1, marks2;

    ExamMarks(){
        this->marks1 = 70;
        this->marks2 = 80;
    }

    void display(){
        cout<<"Total Marks: "<<marks1+marks2<<endl;
    }
    virtual void show(){
        cout<<"Marks";
    }
};

class FinalMarks : public ExamMarks{
    public:
    void show(){
        cout<<"Final Marks"<<endl;
    }
};

template<typename T>
T add(T a,T b){
    return a+b;
}

int main(){
    ExamMarks e;
    e.display();

    FinalMarks f;
    ExamMarks* ptr = &f;
    ptr->show();

    cout<<"Addition of two Values: "<<add(54,32)<<endl;

    return 0;
}