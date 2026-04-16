#include<iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    Student(int m){
        marks = m;
    }

    // friend function declare
    friend void showMarks(Student);
};

// friend function define (class ke bahar)
void showMarks(Student s){
    cout << "Marks: " << s.marks << endl;
}

int main(){
    Student s1(85);

    showMarks(s1);   // normal function call

    return 0;
}