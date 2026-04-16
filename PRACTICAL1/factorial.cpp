// #include<iostream>
// using namespace std;
// int main (){
//     int num,factorial=1;
//     cout<<"Enter a number: ";
//     cin>>num;
//     for (int i = 1; i<=num; i++){
//         factorial = factorial * i ;

//     }
//     cout<<"The factorial of "<<num <<" is "<< factorial;
//     return 0;
// }

#include<iostream>
using namespace std;

class Factorial{
    public:
    int num, factorial=1;

    void takeData(){
        cout<<"Enter a number: ";
        cin>>num;
    }
    void logic(){
        for(int i = 1; i <= num; i++){
            factorial = factorial * i;
        }
    }
    void Display(){
        cout<<"The factorial of "<<num<<" is "<<factorial;
    }
};
int main (){
    Factorial obj;
    obj.takeData();
    obj.logic();
    obj.Display();
    return 0;

}