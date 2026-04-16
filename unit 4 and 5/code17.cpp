// Write separate C++ program with function template <typename T> ‘cube(T num)‘. 
// Test with ‘int‘ and ‘float‘. Add exception handling if num is zero.

#include<iostream>
#include<cmath>
using namespace std;

template<typename T>
T cube(T num){
    if(num == 0){
        throw "Access denied because the input is zero ";
    }
    return pow(num,3);
}
int main (){
    try{
        int intresult = cube(32);
        cout<<"Cube of the int number is: "<<intresult<<endl;

        float floatresult = cube(23.443);
        cout<<"Cube of the float number is: "<<floatresult<<endl;

        int errorTest = cube(0);
        cout<<errorTest<<endl;
    }
    catch(const char* msg){
        cout<<"Exception caught: "<<msg <<endl;
    }
    return 0;


}