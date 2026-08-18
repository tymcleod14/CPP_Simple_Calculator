#include <iostream>
using namespace std;

int main()
{

    char op;
    double num1;
    double num2;
    double results;

    cout << "What shall we work with, addition, subtraction, division, or multiplication?" << endl;
    cout << "Please respond with either +, -, /, or *: ";
    cin >> op;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    switch (op)
    {
    case '+':
        results = num1 + num2;
        cout << "Result: " << results << endl;
        break;

    case '-':
        results = num1 - num2;
        cout << "Results: " << results << endl;
        break;

    case '/':
        results = num1 / num2;
        cout << "Results: " << results << endl;
        break;

    case '*':
        results = num1 * num2;
        cout << "Results: " << results << endl;
        break;

    default:
        cout << "You will need to select an operator to proceed." << endl;
        break;
    }

    return 0;
}