/*Write a C++ program to reverse a number entered by the user.

Requirements:
Take an integer as input.
Reverse the digits using a while loop.
Print the reversed number.*/
#include <iostream>
using namespace std;
int main()
{
    int num, rev, dig;
    rev = 0;
    cout << "Enter a number : ";
    cin >> num;

    while (num > 0)
    {
        dig = num % 10;
        num = num / 10;
        rev = (rev * 10) + dig;
    }
    cout << "Reversed Number : " << rev << endl;

    return 0;
}