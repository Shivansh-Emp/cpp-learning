/*Write a C++ program to calculate the factorial of a number.

Requirements
Take an integer n as input.
Use a for loop (preferred).
Print the factorial.*/
#include <iostream>
using namespace std;
int main()
{
    int n, x;
    long long fact = 1;
    cout << "Enter a number :";
    cin >> n;
    if (n < 0)
    {
        cout << "Factorial is not defined for negative numbers.";
    }
    else
    {
        // Your loop

        for (x = n; x >= 1; x--)
        {
            fact = fact * x;
        }
        cout << "Factorial is : " << fact << endl;
    }
}