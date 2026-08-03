/*Write a function: int sumOfDigits(int num);
Requirements
Take an integer as input.
Return the sum of its digits.
Do not print inside the function.
Print the result only in main().*/
#include <iostream>
using namespace std;
int sumOfDigits(int num)
{
    int sum = 0;
    int dig = 0;
    while (num > 0)
    {
        dig = num % 10;
        num = num / 10;
        sum += dig;
    }
    return sum;
}
int main()
{
    int num;
    cout << "Enter a Number : ";
    cin >> num;

    int sum = sumOfDigits(num);
    cout << "The sum will be : " << sum;
    return 0;
}