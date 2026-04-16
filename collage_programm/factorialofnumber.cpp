#include<iostream>
using namespace std;
int main (){
    int num1;
    long long factorial = 1;
    cout<<"Enter the number: ";
    cin>>num1;
     for (int i = 1; i <= num1; i++) {
        factorial = factorial * i;
    }
    cout << "Factorial of " << num1 << " is: " << factorial;
    return 0;
}