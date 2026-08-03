/*Write a C++ program to print the first N terms of the Fibonacci series.
e.g upto 7=0 1 1 2 3 5 8
Requirements
Take N as input.
Use a loop.
Print the series.*/
#include <iostream>
using namespace std;
int main()
{
    int num, n1, n2, x;
    int fib = 1;
    n1 = 0;
    n2 = 1;
    cout << "Enter the number up to which you want to print the Fibonacci Series:";
    cin >> num;
    if (num <= 0)
    {
        cout << "Please enter a positive integer greater than 0." << "\n";
        return 0;
    }

    cout << "The Fibonacci Series upto " << num << " will be :";
    cout << n1 << " " << n2;
    for (x = 3; x <= num; x++)
    {
        fib = n1 + n2;
        n1 = n2;
        n2 = fib;
        cout << " " << fib;
    }

    return 0;
}