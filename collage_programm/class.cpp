#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int rollnumber;
    float marks;

    int inputDetails()
    {
        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter roll number: ";
        cin >> rollnumber;

        cout << "Enter marks: ";
        cin >> marks;

        return 1;
    }

    float displayDetails()
    {
        cout << "\n\nStudent Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollnumber << endl;
        cout << "Marks: " << marks << endl;

        return marks;
    }
};
class Area
{
public:
    float base;
    float height;
    float radius;
    const float PI = 3.14;

    float Triangle_Area()
    {
        return 0.5 * base * height;
    }

    float Circle_Area()
    {
        return PI * radius * radius;
    }
};

// int main() {
//     Student s1;

//     s1.inputDetails();
//     s1.displayDetails();

//     return 0;
// }

int main()
{
    Area obj;

    // Input for Triangle
    cout << "Enter base and height of triangle: ";
    cin >> obj.base >> obj.height;

    cout << "Area of Triangle: "
         << obj.Triangle_Area() << endl;

    // Input for Circle
    cout << "Enter radius of circle: ";
    cin >> obj.radius;

    cout << "Area of Circle: "
         << obj.Circle_Area() << endl;

    Student s1;

    s1.inputDetails();
    s1.displayDetails();

    return 0;
}