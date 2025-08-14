#include <iostream>
using namespace std;
int main()
{
    int a;
    int b;
    int c;

    cout << "Enter First Value: ";
    cin >> a;

    cout << "Enter Second Value: ";
    cin >> b;

    c = b - a;

    cout << "The Difference between The Second and First Numbers = " << c;
    cin.get();

    return 0;
}