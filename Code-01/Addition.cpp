#include <iostream>

int main() {
    // Declare and initialize variables for the two numbers and the sum
    int num1, num2, sum;

    // Prompt the user to enter two numbers and store them in the variables
    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    // Calculate and display the sum of the two numbers
    sum = num1 + num2;

    // Output the sum to the console
    std::cout << "The sum is: " << sum << std::endl;

    // Exit the program
    return 0;
}