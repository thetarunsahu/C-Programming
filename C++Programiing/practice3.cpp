#include <iostream>
using namespace std;

int main() {
    int num;
    bool isPrime = true;

    cout << "Enter the number: ";
    cin >> num;

    if (num <= 1) {
        cout << "Not a prime number";
        return 0;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << "It is a prime number";
    } else {
        cout << "It is not a prime number";
    }

    return 0;
}
