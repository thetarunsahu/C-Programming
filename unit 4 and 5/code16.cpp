// Write separate C++ program with function template <typename T> ‘min(T a, T b)‘. 
// Test with ‘int‘ and ‘double‘. Add exception handling if both values are negative.
#include<iostream>
using namespace std;

template <typename T>
T minValue(T a, T b){
    if(a<0 && b<0){
        throw "Acess denied because both the vlaue is negative";
    }
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

int main(){
    try{
        int intresult = minValue(24, 34);
        cout<<"Minimum value is: "<<intresult<<endl;

        double doubleresult = minValue(2.3244444, 3.342452);
        cout<<"Minimum value is: "<<doubleresult<<endl;

        int errorTest = minValue(-12, -32);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg<<endl;
    }
    return 0;
}