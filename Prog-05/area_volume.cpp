// Programming Task 5: Area and Volume Calculations
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double base, height, a, b, radius;
    
    //Triangle
    cout << "Enter base of the triangle: ";
    cin >> base;
    cout << "Enter height of the triangle: ";
    cin >> height;    
    cout << "Area of Triangle: " << (0.5 * base * height) << endl;
    
    // Trapezium
    cout << "Enter base1 of trapezium: ";
    cin >> a;
    cout << "Enter base2 of trapezium: ";
    cin >> b;
    cout << "Enter height of trapezium: ";
    cin >> height;
    cout << "Area of Trapezium: " << (0.5 * (a + b) * height) << endl;
    
    // Circle
    cout << "Enter radius of the circle: ";
    cin >> radius;
    cout << "Area of Circle: " << (M_PI * radius * radius) << endl;
    
    // Sphere
    cout << "Enter radius of the sphere: ";
    cin >> radius;
    cout << "Volume of Sphere: " << ((4.0 / 3.0) * M_PI * pow(radius, 3)) << endl;
    
    return 0;
}