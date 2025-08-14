// Programming Task 8: Student Marks Calculation Using Functions
#include <iostream>
using namespace std;

float calculateTotalMarks(float m1, float m2, float m3)
{
    return m1 + m2 + m3;
}

int main()
{
    float marks1, marks2, marks3;

    cout << "Enter first mark: ";
    cin >> marks1;

    cout << "Enter second mark: ";
    cin >> marks2;

    cout << "Enter third mark: ";
    cin >> marks3;

    cout << "Total Marks: " << calculateTotalMarks(marks1, marks2, marks3) << endl;

    return 0;
}
