// Write a C++ program with base class ‘Animal‘ having virtual function ‘sound()‘. 
// Derive ‘Dog‘ and ‘Cat‘. Override ‘sound()‘. Use base class pointer to call both. 

// #include <iostream>
// using namespace std;

// // Base class
// class Animal {
// public:
//     // Virtual function
//     virtual void sound() {
//         cout << "Animal makes a sound" << endl;
//     }
// };

// // Derived class Dog
// class Dog : public Animal {
// public:
//     void sound() override {
//         cout << "Dog barks" << endl;
//     }
// };

// // Derived class Cat
// class Cat : public Animal {
// public:
//     void sound() override {
//         cout << "Cat meows" << endl;
//     }
// };

// int main() {
//     Animal* animalPointer;  // Base class pointer

//     Dog dogObject;
//     Cat catObject;

//     // Pointing to Dog object
//     animalPointer = &dogObject;
//     animalPointer->sound();

//     // Pointing to Cat object
//     animalPointer = &catObject;
//     animalPointer->sound();

//     return 0;
// }

#include<iostream>
using namespace std;

class Animal{
    public:
    virtual void sound(){
        cout<<"Animals sound: "<<endl;
    }
};
class Dog : public Animal{
    void sound(){
        cout<<"Dog brack"<<endl;
    }
};
class Cat : public Animal{
    void sound(){
        cout<<"Cat meaows"<<endl;
    }
};
int main(){
    Animal* a ;
    Dog d;
    Cat c;

    a = &d;
    a->sound();

    a = &c;
    a->sound();

    return 0;
}