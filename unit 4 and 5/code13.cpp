// Write separate C++ program with function template <typename T> ‘add(T a, T b)‘. 
// Test with ‘int‘ and ‘float‘. Add exception handling if sum exceeds 100. 

#include<iostream>
using namespace std;

template <typename T>
T add(T a, T b){
    T result = a + b;
    if(result>100){
        throw "Result is greater then 100";
    }
    return result;
}
int main(){
    try{
        int intresult = add(10, 20);
        cout<<"Addition (int): "<<intresult<<endl;

        float floatresult = add(23.56, 35.56);
        cout<<"Addition (float): "<<floatresult<<endl;
        
        int errorTest = add(49, 88);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"exception caught: "<<msg<<endl;
    }
    return 0;
}