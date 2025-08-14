// Programming Task 9: School Fees Calculation Using Structure and Class
#include <iostream>
using namespace std;

struct Student
{
    string name;
    float tuition, hostel, misc;
};

float calculateTotalFees(Student s)
{
    return s.tuition + s.hostel + s.misc;
}

class StudentClass
{
public:
    string name;
    float tuition, hostel, misc;
    float calculateTotalFees()
    {
        return tuition + hostel + misc;
    }
};

int main()
{

    // Using Structure
    Student s;
    cout << "Enter student name: ";
    cin >> s.name;
    cout << "Enter tuition fee: ";
    cin >> s.tuition;
    cout << "Enter hostel fee: ";
    cin >> s.hostel;
    cout << "Enter miscellaneous fee: ";
    cin >> s.misc;
    cout << "Total School Fees for " << s.name << " (Structure): " << calculateTotalFees(s) << endl;

    // Using Class
    StudentClass sc;
    cout << "\nEnter student name: ";
    cin >> sc.name;
    cout << "Enter tuition fee: ";
    cin >> sc.tuition;
    cout << "Enter hostel fee: ";
    cin >> sc.hostel;
    cout << "Enter miscellaneous fee: ";
    cin >> sc.misc;
    cout << "Total School Fees for " << sc.name << " (Class): " << sc.calculateTotalFees() << endl;

    return 0;
}
