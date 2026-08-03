/*Call By Value
Swap Two Numbers Using a Function

Take two numbers from the user.
Write a function swapNumbers(int a, int b).
Swap the numbers inside the function.
Print the values inside the function.
Then print the values again in main().*/
#include <iostream>
using namespace std;
void swap(int num1, int num2)
{
    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
    cout << "The Swapped Values are \n";
    cout << "1st Number : " << num1 << "\n";
    cout << "2nd Number : " << num2 << "\n";
}
int main()
{
    int num1, num2;
    cout << "Enter the 1st Number : ";
    cin >> num1;

    cout << "Enter the 2nd Number : ";
    cin >> num2;

    swap(num1, num2);
    cout << "The Swapped Values are \n";
    cout << "1st Number : " << num1 << "\n";
    cout << "2nd Number : " << num2;

    return 0;
}