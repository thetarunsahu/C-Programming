#include<iostream>
#include<ctime>
using namespace std;

int main (){
    int num, guess, tries;
    do{
        cout<<"##### NUMBER GUESSING GAME ##### \n ";
        cin>>guess;
        tries++;

        if(guess>num){
            cout<<"Too high! \n";
        }
        else if (guess<num){
            cout<<"Too Low! \n";
        }
        else{
            cout<<"CORRECT! # of tries: << tries << '/n";
        }
    }while(guess != num);
    
    return 0;
}