// Write a program to compute the area of a triangle and circle by area()
// function.
#include <iostream>
using namespace std;
class area {
public:
    void area_of_triangle(float base, float height) {
        float area = 0.5 * base * height;
        cout << "Area of Triangle: " << area << endl;
    }

    void area_of_circle(float radius) {
        const float pi = 3.14159;
        float area = pi * radius * radius;
        cout << "Area of Circle: " << area << endl;
    }
};
int main() {
    area a;
    float base, height, radius;

    cout << "Enter base and height of triangle: ";
    cin >> base >> height;
    a.area_of_triangle(base, height);

    cout << "Enter radius of circle: ";
    cin >> radius;
    a.area_of_circle(radius);

    return 0;
}
