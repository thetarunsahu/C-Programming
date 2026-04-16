#include <iostream>

#include <ctime>
using namespace std;
int main()
{

    srand(time(NULL));
    int num = (rand() % 6) + 1;
    cout << num ;
    // int num1 = (rand() % 6) + 1;
    // int num2 = (rand() % 6) + 1;
    // int num3 = (rand() % 6) + 1;

    
    // cout << num1 << '\n';
    // cout << num2 << '\n';
    // cout << num3 << '\n';

    return 0;
}

// for rolling three dics 
// #include<ctime> library is imporatnt 
    // srand(time(NULL)); is statement  
// if we can write int num = rand() then the number is display randomly from 0 to 32767
// if we can write int num = rand() % 6 ; then the number is generated from 0 to 5
// for 0 to 6 add +1
// code is writen for 3 die rolling 

// temp = n1 ;
// n1 = n2;
// n2 = temp ;