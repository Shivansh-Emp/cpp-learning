/*
Simple Calculator using switch
Write a C++ program that:
    Takes two numbers from the user.
    Asks the user to choose an operation:
     1. Addition
     2. Subtraction
     3. Multiplication
     4. Division
     5. Modulus
Use a switch statement to perform the selected operation.
Display the result.*/
#include <iostream>
using namespace std;
int main()
{
    int num1, num2;
    float ans;
    int choice;
    cout << "Enter the first number :";
    cin >> num1;

    cout << "Enter the second number :";
    cin >> num2;

    cout << "Choose the operation:\n"
         << "1 for Addition\n"
         << "2 for Subtraction\n"
         << "3 for Multiplication\n"
         << "4 for Division\n"
         << "5 for Modulus\n";
    cin >> choice;
    switch (choice)
    {
    case 1:
        ans = num1 + num2;
        cout << "Answer : " << ans << "\n";
        break;
    case 2:
        ans = num1 - num2;
        cout << "Answer : " << ans << "\n";
        break;
    case 3:
        ans = num1 * num2;
        cout << " Answer : " << ans << "\n";
        break;
    case 4:
        if (num2 != 0)
        {
            ans = num1 / num2;
            cout << "Answer : " << ans << "\n";
        }
        else
            cout << "Number two cannot be zero";
        break;
    case 5:
        ans = num1 % num2;
        cout << "Answer : " << ans << "\n";
        break;
    default:
        cout << "Invalid Choice";
        break;
    }

    return 0;
}