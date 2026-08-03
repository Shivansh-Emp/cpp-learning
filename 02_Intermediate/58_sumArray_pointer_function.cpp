/*Write a function: int sumArray(int *ptr, int size); that returns the sum of all elements.
Requirements
Use a function.
Pass the array as a pointer.
Do not use arr[i] inside the function.
Use only: *ptr, ptr++
Return the sum.
Print the result in main().
Prototype : int sumArray(int *ptr, int size);
Example
Input
5
10 20 30 40 50
Output
Sum = 150*/
#include <iostream>
using namespace std;

int sumArray(int *ptr, int size)
{
    int sum = 0;

    for (int x = 0; x < size; x++)
    {
        sum += *ptr;
        ptr++;
    }
    return sum;
}

int main()
{
    int arr[100];
    int size;

    cout << "Enter size: ";
    cin >> size;

    cout << "Enter elements: ";

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int sum = sumArray(arr, size);

    cout << "Sum = " << sum;

    return 0;
}