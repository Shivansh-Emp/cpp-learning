/*Find the Largest Element in an Array
Problem

Write a C++ program to:

Take the size of an array.
Input all the elements.
Find and print the largest element.
Example
Enter number of elements: 5
Enter elements:
12 45 7 89 23

Largest element: 89*/
#include <iostream>
using namespace std;
int main()
{
    int arr[100];

    int x, size;
    cout << "Enter the size of array(below 100) : ";
    cin >> size;

    cout << "Enter elements of the array : ";
    for (x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    int large = arr[0];
    int small = arr[0];

    for (x = 1; x < size; x++)
    {

        if (arr[x] > large)
        {
            large = arr[x];
        }
        if (arr[x] < small)
        {
            small = arr[x];
        }
    }
    cout << "Greatest element : " << large << "\n";
    cout << "Smallest element : " << small << "\n";
    return 0;
}