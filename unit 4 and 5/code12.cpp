// Write separate C++ program with function template <typename T> ‘subtract(T a, T b)‘. 
// Test with ‘int‘ and ‘double‘. Add exception handling if result is negative.
#include<iostream>
using namespace std;

template<typename T>
T subtract(T a, T b){
    T result = a - b;

    if(result < 0){
        throw "Result is negative!";
    }
    return result;
}

int main(){
    try{
        int intresult = subtract(10, 5);
        cout<<"Subtract (int): "<<intresult <<endl;

        double doubleresult = subtract(2.3, 1.5);
        cout<<"Subtract (float): "<<intresult << endl;

        int errorTest = subtract(3, 8);
        cout<< errorTest <<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg<<endl;
    }
    return 0;
}
