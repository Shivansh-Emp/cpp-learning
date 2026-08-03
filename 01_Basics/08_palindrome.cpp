/*Write a program to check whether a number is a palindrome.*/
#include <iostream>
using namespace std;
int main()
{
    int num, temp, rev;
    int temp2 = 0;
    cout << "Input a number";
    cin >> num;

    temp = num;

    while (num > 0)
    {
        rev = num % 10;
        temp2 = (temp2 * 10) + rev;
        num = num / 10;
    }
    if (temp == temp2)

    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }
    return 0;
}