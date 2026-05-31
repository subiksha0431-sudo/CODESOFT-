#include <iostream>
using namespace std;
int main()
{
    double num1, num2, result;
    char op;
    cout << "===== Simple Calculator =====" << endl;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    switch(op)
    {
        case '+':
            result = num1 + num2;
            cout << "Result = " << result;
            break;
        case '-':
            result = num1 - num2;
            cout << "Result = " << result;
            break;
        case '*':
            result = num1 * num2;
            cout << "Result = " << result;
            break;
        case '/':
            if(num2 != 0)
            {
                result = num1 / num2;
                cout << "Result = " << result;
            }
            else
            {
                cout << "Division by zero is not allowed.";
            }
            break;
        default:
            cout << "Invalid Operator!";
    }
    return 0;
}