/*Create a function: void swap(int *a, int *b);
Pass the addresses of two variables from main().
Swap the values using pointers.
Print the values before and after swapping.
Example
Input
a = 10
b = 20
Output
Before Swapping:
a = 10
b = 20

After Swapping:
a = 20
b = 10*/
#include <iostream>
using namespace std;
void swap(int *num1, int *num2)
{
    int temp;
    temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}
int main()
{
    int num1, num2;
    cout << "Enter the 1st Number : ";
    cin >> num1;
    cout << "Enter the 2nd Number : ";
    cin >> num2;

    cout << "Before Swapping\n";
    cout << "1st Num : " << num1 << "\n";
    cout << "2nd Num : " << num2 << "\n";
    swap(&num1, &num2);

    cout << "After Swapping \n";
    cout << "1st Num : " << num1 << "\n";
    cout << "2nd Num : " << num2 << "\n";
    return 0;
}