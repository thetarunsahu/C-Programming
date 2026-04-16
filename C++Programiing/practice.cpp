#include <iostream>
using namespace std;
int main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (number <= 1)
    {
        cout << "Its not a prime number";
        return 0;
    }
    for (int i = 2; i * i <= number; i++)
    {
        if (number % i == 0)
        {
            cout << "Number is not a prime number";
            return 0;
        }
        
    }
    cout << "Its a prime";

    return 0;
}