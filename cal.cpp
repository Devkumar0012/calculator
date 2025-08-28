#include <iostream>
using namespace std;

int main() {
    double number1, number2;
    char op;
    char choice;

    do {
        cout << "\n------ Calculator ------\n";
        cout << "Enter first number: ";
        cin >> number1;

        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> number2;

        switch (op) {
            case '+':
                cout << "Result: " << number1 + number2 << endl;
                break;
            case '-':
                cout << "Result: " << number1 - number2 << endl;
                break;
            case '*':
                cout << "Result: " << number1 * number2 << endl;
                break;
            case '/':
                if (number2 != 0)
                    cout << "Result: " << number1 / number2 << endl;
                else
                    cout << "Error: Division by zero!" << endl;
                break;
            default:
                cout << "Invalid operator!" << endl;
        }

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThank you for using the calculator!" << endl;
    return 0;
}
