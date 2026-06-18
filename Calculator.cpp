#include <iostream>
#include <limits>
using namespace std;

int main() {
    double num1, num2, result;
    char operation;
    char choice = 'y';

    cout << "===== Simple Calculator =====\n";

    while (choice == 'y' || choice == 'Y') {
        // Get first number
        cout << "\nEnter first number: ";
        while (!(cin >> num1)) {
            cout << "Invalid input! Please enter a number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Get operation
        cout << "Enter operation (+, -, *, /): ";
        cin >> operation;

        // Get second number
        cout << "Enter second number: ";
        while (!(cin >> num2)) {
            cout << "Invalid input! Please enter a number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Perform calculation
        switch (operation) {
            case '+':
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;

            case '-':
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;

            case '*':
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;

            case '/':
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero!" << endl;
                } else {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                }
                break;

            default:
                cout << "Error: Invalid operation!" << endl;
        }

        // Continue or exit
        cout << "\nDo you want another calculation? (y/n): ";
        cin >> choice;
    }

    cout << "\nThank you for using the calculator!" << endl;

    return 0;
}