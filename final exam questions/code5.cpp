#include<iostream>
using namespace std;

class LibraryFine{
    public:

    int daysLate;
    int finePerDay;

    LibraryFine(){
        this->daysLate = 5;
        this->finePerDay = 2;
    }

    void display(){
        cout<<"Total fine: "<<daysLate*finePerDay<<endl;
    }
    virtual void show(){
        cout<<"Library Fine"<<endl;
    }

};

class StudentFine : public LibraryFine{
    public:
    void show(){
        cout<<"Fine"<<endl;
    }
};

template<typename T>
T maxValue(T a,T b){
    return (a>b)?a:b;
}

int main(){
    LibraryFine l;
    l.display();

    StudentFine s;
    LibraryFine* ptr = &l;
    ptr->show();

    cout<<"max value: "<<maxValue(5,6)<<endl;

    return 0;
}
