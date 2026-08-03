/*Write a C++ program to check whether a number is prime or not.

Requirements
Take an integer as input.
Use a loop to check whether it has any divisors other than 1 and itself.
Print:
"Prime Number"
"Not a Prime Number"*/
#include <iostream>
using namespace std;
int main()
{
    int num, x, i = 0;
    // int n2 = 1;
    cout << "Enter a number :";
    cin >> num;

    for (x = 1; x <= num; x++)
    {
        if (num % x == 0)
            i++;
    }
    if (i > 2)
    {
        cout << "The number is not prime \n";
    }
    else
    {
        cout << "The number is prime\n";
    }
    return 0;
}