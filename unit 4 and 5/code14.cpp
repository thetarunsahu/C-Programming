// Write separate C++ program with function template <typename T> ‘modulus(T a, T b)‘. 
// Test with ‘int‘. Add exception handling if b is zero.

#include<iostream>
using namespace std;

template <typename T>
T mod(T a, T b){
    if(b == 0 ){
        throw "B is equal to zero (Access denied)";
    }
    return a %b;
}

int main(){
    try {
        int intresult = mod(71,43);
        cout<<"Modulus result: "<<intresult<<endl;

        int errorTest = mod(21,0);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg<<endl;
    }
    return 0;
}