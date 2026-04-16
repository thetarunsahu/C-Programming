// Write separate C++ program with function template <typename T> ‘divide(T a, T b)‘. 
// Test with ‘int‘ and ‘float‘. Add exception handling if b is zero. 

#include<iostream>
using namespace std;

template<typename T>
T divide(T a, T b){
    if(b == 0){
        throw "Access is denied because b is equal to zero";
    }
    return a/b;
}

int main(){
    try{
        int intresult = divide(4, 16);
        cout<<"Answer of int value is: "<<intresult<<endl;

        float floatresult = divide(5.345, 5555.324);
        cout<<"Anwer of the float value is: "<<floatresult<<endl;

        int errorTest = divide(32, 0);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg<<endl;
    }
    return 0;
}