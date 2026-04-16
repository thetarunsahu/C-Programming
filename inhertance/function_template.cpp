#include<iostream>
using namespace std;
int addition(int X, int Y)
{
    return X+Y;
}
float addition(float X,float Y)
{
    return X+Y;
}
double addition(double X, double Y)
{
    return X+Y;
}
int main(){
    cout<<addition<int>(10,20)<< endl;
}