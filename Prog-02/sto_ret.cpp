// Programming Task 2: Store and Retrieve Names
#include <iostream>
using namespace std;

int main()
{
    string fullName, fatherName, motherName, siblingName;

    cout << "Enter your full name: ";
    cin >> fullName;

    cout << "Enter your father's full name: ";
    cin >> fatherName;

    cout << "Enter your mother's full name: ";
    cin >> motherName;

    cout << "Enter your sibling's full name: ";
    cin >> siblingName;

    // Display the stored names
    cout << "\nStored Details:" << endl;
    cout << "Full Name: " << fullName << endl;
    cout << "Father's Full Name: " << fatherName << endl;
    cout << "Mother's Full Name: " << motherName << endl;
    cout << "Sibling's Full Name: " << siblingName << endl;

    return 0;
}