// #include<iostream>
// using namespace std;
// int main (){
//     int number, count ;
//     cout<<"Enter the number: ";
//     cin>>number;
//     if (number <= 1)
//     {
//         cout << "Not a Prime Number";
//         return 0;
//     }

//     for (int i = 1; i <= number; i++)
//     {
//         if (number % i == 0)
//             count++;
//     }

//     if (count == 2)
//         cout << "Prime Number";
//     else
//         cout << "Not a Prime Number";

// }

// code with one variable


// #include <iostream>
// using namespace std;
// int main()
// {
//     int number;
//     cout << "Enter a number: ";
//     cin >> number;
//     if (number <= 1)
//     {
//         cout << "Its not a prime number";
//         return 0;
//     }
//     for (int i = 2; i * i <= number; i++)
//     {
//         if (number % i == 0)
//         {
//             cout << "Number is not a prime number";
//             return 0;
//         }
        
//     }
//     cout << "Its a prime";

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int num;
//     bool isPrime = true;

//     cout << "Enter the number: ";
//     cin >> num;

//     if (num <= 1) {
//         cout << "Not a prime number";
//         return 0;
//     }

//     for (int i = 2; i * i <= num; i++) {
//         if (num % i == 0) {
//             isPrime = false;
//             break;
//         }
//     }

//     if (isPrime) {
//         cout << "It is a prime number";
//     } else {
//         cout << "It is not a prime number";
//     }

//     return 0;
// }
#include<iostream>
using namespace std;

class prime_number{
    public:
    int number;
    bool isPrime = true;
    void getData(){
        cout<<"Enter the number: ";
        cin>>number;
    }
    void showInfo(){
        if(number<=1){
            cout <<"Number is not prime \n";
        }
        for(int i = 2 ; i*i<=number; i++){
            if(number % i == 0 ){
                isPrime = false;
                break;
            }
        }
        if(isPrime){
            cout<<number<<" is prime";
        }
        else{
            cout<<number<<" is not prime ";
        }

    }
};
int main (){
    prime_number obj;
    obj.getData();
    obj.showInfo();
    return 0;
}