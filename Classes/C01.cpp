#include <iostream>
using namespace std;

class Human{
    string name;
    int age;
};


class Car{
    public:
    int wheels;
    string engine;
    string color;
    string build;



};

int main(){
        Car ferrari;
        ferrari.color = "red";
        ferrari.build="plastic";
        ferrari.engine="turbo v";
        ferrari.wheels = 4;

        cout << ferrari.color << endl;
        cout << ferrari.build << endl;
        cout << ferrari.engine << endl;
        cout << ferrari.wheels << endl;

        Car tricycle;
        tricycle.color = "yellow";
        tricycle.build = "aluminium";
        tricycle.engine = "solar";
        tricycle.wheels = 3;

        cout << "\n" << endl;
        cout << tricycle.color << endl;
        cout << tricycle.build << endl;
        cout << tricycle.engine << endl;
        cout << tricycle.wheels << endl;

        return 0;
}