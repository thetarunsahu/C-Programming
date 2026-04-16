// Write separate C++ program with function template <typename T> ‘power(T a, T b)‘. 
// Test with ‘int‘ and ‘double‘. Add exception handling if exponent is negative.

#include<iostream>
#include<cmath>
using namespace std;

template <typename T>
T power(T a, T b){
    if(b < 0){
        throw "Access is denied beacuse the exponent is negative value";
    }
    return pow(a,b);
}

int main(){
    try{
        int intresult = power(2,4);
        cout<<"Answer of int values: "<<intresult<<endl;

        double doubleresult = power(3.34, 4.34);
        cout<<"Answer of double values: "<<doubleresult<<endl;

        int errorTest = power(34, -6);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg <<endl;
    }
    return 0;
}