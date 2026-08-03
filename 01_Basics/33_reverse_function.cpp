/*Write a function that returns the reversed number.

Prototype: int reverseNumber(int num);
Example:
Input:  12345
Output: 54321

Requirements:
reverseNumber() should return the reversed number.
Do not print inside the function.
Print only in main().
Handle 0 correctly*/
#include <iostream>
using namespace std;
int reverseNumber(int num)
{
    if (num == 0)
    {
        return 0;
    }
    int dig, rev = 0;

    while (num > 0)
    {
        dig = num % 10;
        num = num / 10;
        rev = (rev * 10) + dig;
    }
    return rev;
}
int main()
{
    int num;
    cout << "Enter the number you want Reversed : ";
    cin >> num;

    int rev = reverseNumber(num);
    cout << "The Reversed Number is : " << rev;
    return 0;
}