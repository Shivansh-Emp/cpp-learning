/*Prototype: bool isArmstrong(int num);
Requirements:
Return true if the number is an Armstrong number.
Return false otherwise.37_armstrong_function.cpp
Print only in main().
For this exercise, you can assume 3-digit Armstrong numbers*/
#include <iostream>
#include <cmath>
using namespace std;
bool isArmstrong(int num)
{
    int dig = 0, y = 3, arm = 0;
    int temp, sum = 0;
    temp = num;
    while (num > 0)
    {
        dig = num % 10;
        num = num / 10;
        arm = pow(dig, y);
        sum = sum + arm;
    }
    if (temp == sum)
    {
        return true;
    }
    return false;
}
int main()
{
    int num;
    cout << "Enter a number : ";
    cin >> num;
    if (isArmstrong(num))
    {
        cout << "The Number IS Armstrong";
    }
    else
    {
        cout << "The Number IS NOT Armstrong";
    }
    return 0;
}