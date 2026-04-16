#include<iostream>
using namespace std;

class Print {
public:
    void show(int x){
        cout << "Int: " << x << endl;
    }

    void show(double x){
        cout << "Double: " << x << endl;
    }
};

int main(){
    Print p;
    p.show(10);
    p.show(3.5);
}

//👉 Same function name → different behavior ✔