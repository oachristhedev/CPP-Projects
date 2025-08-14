// Programming Task 6: Student and Staff Calculations
#include <iostream>
using namespace std;

int main()
{
    double marks1, marks2, marks3, totalMarks;
    // Student Total Marks
    cout << "Enter first subject mark: ";
    cin >> marks1;
    
    cout << "Enter second subject mark: ";
    cin >> marks2;
    
    cout << "Enter third subject mark: ";
    cin >> marks3;

    totalMarks = marks1 + marks2 + marks3;
    cout << "Total Marks: " << totalMarks << endl;

    double basicSalary, deductions, netSalary;
    // Employee Net Salary
    cout << "Enter basic salary: ";
    cin >> basicSalary;
    cout << "Enter deductions: ";
    cin >> deductions;
    netSalary = basicSalary - deductions;
    cout << "Net Salary: " << netSalary << endl;

    double rentPerMonth, months, totalRent;
    // Student Rent Calculation
    cout << "Enter rent per month: ";
    cin >> rentPerMonth;
    cout << "Enter number of months: ";
    cin >> months;
    totalRent = rentPerMonth * months;
    cout << "Total Rent: " << totalRent << endl;

    double tuitionFee, otherFees, totalFees;
    // Student Total Fees
    cout << "Enter tuition fee: ";
    cin >> tuitionFee;
    cout << "Enter other fees: ";
    cin >> otherFees;
    totalFees = tuitionFee + otherFees;
    cout << "Total School Fees: " << totalFees << endl;

    return 0;
}