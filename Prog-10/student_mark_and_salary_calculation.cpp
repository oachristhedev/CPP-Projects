// Programming Task 10: Student Marks & Salary Calculation Using Structure and Class
#include <iostream>
using namespace std;

struct StudentMarks {
    float marks1, marks2, marks3;
    float calculateTotal() {
        return marks1 + marks2 + marks3;
    }
};

class Employee {
    public:
        float salary, tax;
        float calculateNetSalary() {
            return salary - (salary * tax / 100);
        }
};

int main() {
    StudentMarks student;
    Employee emp;
    
    cout << "Enter first mark: ";
    cin >> student.marks1;
    cout << "Enter second mark: ";
    cin >> student.marks2;
    cout << "Enter third mark: ";
    cin >> student.marks3;
    cout << "Total Marks: " << student.calculateTotal() << endl;
    
    cout << "Enter salary and tax percentage: ";
    cin >> emp.salary >> emp.tax;
    cout << "Net Salary: " << emp.calculateNetSalary() << endl;
    
    return 0;
}
