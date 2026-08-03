/*Write a C++ program that:

Takes two numbers as input from the user.
Displays:
Addition
Subtraction
Multiplication
Division
Modulus (remainder)
Print each result on a separate line with proper labels.*/
#include <iostream>
using namespace std;
int main()
{
    int num1, num2;
    int sum, sub, mult, mod;
    double div;
    cout << "Enter the first number : ";
    cin >> num1;

    cout << "Enter the second number : ";
    cin >> num2;

    sum = num1 + num2;
    sub = num1 - num2;
    mult = num1 * num2;

    if (num2 != 0)
    {
        div = (double)num1 / num2;
        mod = num1 % num2;
        cout << "Division        :" << div << endl;
        cout << "Modulus         :" << mod << endl;
    }
    else
    {
        cout << "Second number cannot be zero";
        cout << "Division not possible";
        cout << "Modulus not possible";
    }
    cout << "Addition        :" << sum << endl;
    cout << "Multiplication  :" << mult << endl;
    cout << "Subtraction     :" << sub << endl;

    return 0;
}