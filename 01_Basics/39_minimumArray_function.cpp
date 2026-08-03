/*Write a function that finds the smallest element in an array.

Prototype: int minimum(int arr[], int size);
Requirements
Accept the array and its size as parameters.
Return the smallest element.
Do not print inside the function.
Print the result in main().*/
#include <iostream>
using namespace std;
int minimum(int arr[], int size)
{
    int smallest = arr[0];
    for (int x = 1; x < size; x++)
    {
        if (smallest > arr[x])
        {
            smallest = arr[x];
        }
    }
    return smallest;
}
int main()
{
    int size;
    int arr[100];
    cout << "Enter the size of the Array(under 100) : ";
    cin >> size;
    cout << "Enter the Elements of the Array : ";
    for (int x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    int smallest = minimum(arr, size);
    cout << "The smallest number is : " << smallest;

    return 0;
}