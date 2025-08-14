#include <iostream>
using namespace std;

int main()
{
    float a, b, c, d, y;
    
    cout << "Enter a : ";
    cin >> a;

    cout << "Enter b : ";
    cin >> b;

    cout << "Enter c : ";
    cin >> c;

    cout << "Enter d : ";
    cin >> d;

    y=(a-b)+(c-d);
    cout<< "The result is " << y;

    return 0;
}