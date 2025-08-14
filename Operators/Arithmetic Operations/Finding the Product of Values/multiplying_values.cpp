#include <iostream>
using namespace std;
int main()
{
    int x;
    int y;
    int z;

    cout << "Enter the first value: ";
    cin >> x;

    cout << "Enter the second value: ";
    cin >> y;

    z = x * y;

    cout << "The Result =" << z;
    cin.get();

    return 0;
}