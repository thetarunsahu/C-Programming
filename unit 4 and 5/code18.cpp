// Write separate C++ program with function template <typename T> ‘average(T a, T b)‘. 
// Test with ‘int‘ and ‘double‘. Add exception handling if any value is negative.

#include<iostream>
using namespace std;

template<typename T>
T average(T a, T b){
    if(a<0 || b<0){
        throw "Access is denied because the input value is negative";
    }
    return (a+b)/2;
}

int main(){
    try{
        int intresult = average(32, 32);
        cout<<"Average of the input value is: "<<intresult<<endl;

        float floatresult = average(3.24,4.53);
        cout<<"Average of the imput vlaue is: "<<floatresult<<endl;

        int errorTest = average(-231,34);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg <<endl;
    }
    return 0;
}