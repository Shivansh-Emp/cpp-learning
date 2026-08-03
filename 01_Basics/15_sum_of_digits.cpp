/*Write a C++ program to find the sum of all digits of a number.
Example
Input: 12345
Output: 15
Because 1 + 2 + 3 + 4 + 5 = 15
Requirements
Take an integer as input.
Use a while loop.
Extract each digit using %.
Add it to a variable sum.
Remove the last digit using /.
Print the final sum.*/
#include <iostream>
using namespace std;
int main()
{
    int num, temp, sum = 0;

    cout << "Input a number : ";
    cin >> num;

    while (num > 0)
    {
        sum = sum + (num % 10);
        num = num / 10;
    }
    cout << "The sum is : " << sum << '\n';

    return 0;
}
