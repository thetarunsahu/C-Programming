// without templates 
/*
int add(int a, int b){
    return a + b;
}

double add(double a, double b){
    return a + b;
}
    */

// with template 

#include<iostream>
using namespace std;

template<typename T>
T add(T a, T b){
    return a + b;
}

int main(){
    cout << add(10, 20) << endl;        // int
    cout << add(2.5, 3.5) << endl;      // double

    return 0;
}