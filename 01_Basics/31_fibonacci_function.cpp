/*Write a function:

void fibonacci(int num)
that prints the first num terms of the Fibonacci series.

Example
Input:7
Output:0 1 1 2 3 5 8*/
#include <iostream>
using namespace std;
void fibonacci(int num)
{
    int n1 = 0, n2 = 1, x;
    int fib;
    if (num <= 0)
    {
        cout << "Please enter a positive integer greater than 0." << "\n";
        return;
    }
    if (num == 1)
    {
        cout << 0;
        return;
    }

    if (num == 2)
    {
        cout << "0 1";
        return;
    }

    cout << "The Fibonacci Series upto " << num << " will be : ";
    cout << n1 << " " << n2;

    for (x = 3; x <= num; x++)
    {
        fib = n1 + n2;
        n1 = n2;
        n2 = fib;
        cout << " " << fib;
    }
}
int main()
{
    int num;
    cout << "Enter a number : ";
    cin >> num;
    fibonacci(num);
    return 0;
}