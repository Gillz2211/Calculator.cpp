#include <iostream> // This is a preprocessor directive
#include <cmath> // for sqrt (), pow(), and log()
using namespace std;

int main() {
    // Declaring the variables
    double num1, num2;

    // The user is required to input two numbers
    cout << endl; // New line for better readability
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2; 

    // Performing arithmetic operations
    cout << endl; // New line for better readability

    // Addition
    cout << "Addition: " << num1 + num2 << endl;

    //Subtraction
    cout << "Subtraction: " << num1 - num2 << endl;

    // Multiplication
    cout << "Multiplication: " << num1 * num2 << endl;

    // Division
    cout << "Division: " << num1 / num2 << endl;

    // Square Root
    cout << "Square root of first number: " << sqrt(num1) << endl;

    // Power
    cout << "Power (first number raised to second number): " << pow(num1, num2) << endl;

    // Modulus
    cout << "Modulus (first number divided by second number): " << fmod(num1, num2) << endl;

    // Natural Logarithm
    cout << "Natural Logarithm of first number: " << log(num1) << endl;
    cout << endl; // New line for better readability

    return 0;
}