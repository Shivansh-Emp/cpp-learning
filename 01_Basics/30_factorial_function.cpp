/*Write a C++ program that:

Takes a number from the user.
Passes it to a function.
The function calculates the factorial.
The function returns the factorial.
main() prints the returned value*/
#include <iostream>
using namespace std;
int factorial(int num)
{
    int fact = 1, i;
    for (i = num; i > 0; i--)
    {
        fact = fact * i;
    }
    return fact;
}
int main()
{
    int num;
    cout << "Enter the number : ";
    cin >> num;

    if (num < 0)
    {
        cout << "Factorial is not defined for negative numbers.";
    }
    else
    {
        cout << "The Factorial : " << factorial(num);
    }

    int fact = factorial(num);

    return 0;
}