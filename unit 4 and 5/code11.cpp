// Write separate C++ program with function template <typename T> ‘multiply(T a, T b)‘. 
// Test with ‘int‘ and ‘float‘. Add exception handling if any value is negative

#include<iostream>
using namespace std;
template <typename T>
T multiply(T a, T b){
    if(a < 0 || b < 0){
        throw "Negative values not allowed";
    }
    return a * b;
}

int main(){
    try{
        int intresult = multiply(2,5);
        cout<<"Mulitiply(Int): "<<intresult<<endl;

        float floatresult = multiply(2.3, 4.5);
        cout<<"Multiply(Float): "<<floatresult<<endl;
    }
    catch(const char* msg ){
        cout<<"Exception caught "<<msg <<endl;
    }
    return 0;
    
}

// another version 

// #include<iostream>
// using namespace std;

// template<typename T>
// T multiply(T a, T b){
//     return a * b;
// }
// int main{
//     int a;
//     float b;
//     cout<<"Enter the value for a: "<<endl;
//     cin>>a;
//     cout<<"Enter the value for b: "<<endl;
//     cin>>b;

//     try{
//         if(a<0||b<0){
//             throw "Try with positive number";
//         }
//         cout<<"Multiplication of a and b is: "<<multiply<int, float>[a,b]
//     }
//     catch(const char* msg){
//         cout<<"Exception caught: "<<msg << endl;
//     }
//     return 0;
// }
