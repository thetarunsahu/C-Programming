#include<iostream>
using namespace std;

class Number {
public:
    int x;

    Number(int x){
        this->x = x;
    }

    // operator overloading
    Number operator+(Number obj){
        Number temp(0);
        temp.x = this->x + obj.x;
        return temp;
    }
};

int main(){
    Number n1(10), n2(20),n3 = n1 + n2;

       // overloaded

    cout << "Result: " << n3.x;

    return 0;
}