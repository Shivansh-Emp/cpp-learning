/*Write a C++ program to check whether a number is an Armstrong number.

What is an Armstrong Number?
Examples
153
1³ + 5³ + 3³= 1 + 125 + 27= 153
✅ 153 is an Armstrong number.*/
#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int num, temp, n = 0;
    int remainder, org, result = 0;
    cout << "Enter a number : ";
    cin >> num;

    temp = num;
    org = num;
    while (temp != 0)
    {
        temp /= 10;
        n++;
    }
    temp = num;

    while (temp != 0)
    {
        remainder = temp % 10;

        result += (pow(remainder, n));

        temp /= 10;
    }
    if (result == org)
    {
        cout << org << " is an Armstrong number." << endl;
    }
    else
    {
        cout << org << " is not an Armstrong number." << endl;
    }

    return 0;
}