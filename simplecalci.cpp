#include <iostream>
using namespace std;

int main()
{
    double firstNum, secondNum, result;
    char operation;

    cout << "=============================\n";
    cout << "      SIMPLE CALCULATOR\n";
    cout << "=============================\n";

    cout << "Enter first number: ";
    cin >> firstNum;

    cout << "Enter second number: ";
    cin >> secondNum;

    cout << "\nChoose an operation:\n";
    cout << "+  Addition\n";
    cout << "-  Subtraction\n";
    cout << "*  Multiplication\n";
    cout << "/  Division\n";
    cout << "Enter your choice: ";
    cin >> operation;

    switch(operation)
    {
        case '+':
            result = firstNum + secondNum;
            cout << "\nResult = " << result;
            break;

        case '-':
            result = firstNum - secondNum;
            cout << "\nResult = " << result;
            break;

        case '*':
            result = firstNum * secondNum;
            cout << "\nResult = " << result;
            break;

        case '/':
            if(secondNum != 0)
            {
                result = firstNum / secondNum;
                cout << "\nResult = " << result;
            }
            else
            {
                cout << "\nError! Division by zero is not allowed.";
            }
            break;

        default:
            cout << "\nInvalid operation selected!";
    }

    return 0;
}
