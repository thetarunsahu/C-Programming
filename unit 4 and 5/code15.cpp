// Write separate C++ program with function template <typename T> ‘max(T a, T b)‘. 
// Test with ‘int‘ and ‘float‘. Add exception handling if both values are equal.

#include<iostream>
using namespace std;

template <typename T>
T maxValue(T a, T b){
    if(a == b){
        throw "Access denied because both the values are equal";
    }
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    try{
        int intresult = max(41, 31);
        cout<<"Maximum value is: "<<intresult<<endl;

        float floatresult = max(32.43, 34.56);
        cout<<"Maximum value is: "<<floatresult<<endl;

        int errorTest = max(21, 21);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg<<endl;
    }

}