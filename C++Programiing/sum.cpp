#include<iostream>
using namespace std;
int main (){
    int number,sum = 0  ;
    cout <<"Enter the number: ";
    cin >> number ;
    for(int i = 1; i <= number ; i++){
        sum = sum + i ;
    
    }
    cout<<"the sum of "<<number<<" number is: "<<sum;
    return 0;
}



