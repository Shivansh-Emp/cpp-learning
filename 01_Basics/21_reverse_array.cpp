/*Reverse an Array
Problem

Write a C++ program to:

Take the size of an array.
Input all the elements.
Reverse the array without using another array.
Print the reversed array. */
#include <iostream>
using namespace std;
int main()
{
    int arr[100];

    int x, size;
    cout << "Enter the size of array(below 100) : ";
    cin >> size;

    int start = 0;
    int end = size - 1;
    int temp;

    cout << "Enter elements of the array : ";
    for (x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    while (start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
    cout << "Reversed Array : ";
    for (x = 0; x < size; x++)
    {
        cout << arr[x];
    }
    return 0;
}