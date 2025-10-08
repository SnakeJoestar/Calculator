#include <iostream>
using namespace std;

int main() {
    double num1, num2;   // store two numbers
    char op;             // store the operation (+ - * /)

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operation (+ , - , * , /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    double result; // result variable

    // check the operation
    if (op == '+') {
        result = num1 + num2;
    } else if (op == '-') {
        result = num1 - num2;
    } else if (op == '*') {
        result = num1 * num2;
    } else if (op == '/') {
        if (num2 != 0) {
            result = num1 / num2;
        } else {
            cout << "Error: Division by zero is not allowed!" << endl;
            return 0; // exit program
        }
    } else {
        cout << "Invalid operation!" << endl;
        return 0;
    }

    cout << "Result = " << result << endl;

    return 0;
}
