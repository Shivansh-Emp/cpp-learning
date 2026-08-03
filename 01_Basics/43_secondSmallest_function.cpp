/*Write a function that returns the second smallest element in an array.
Prototype : int secondSmallest(int arr[], int size);
Requirements
Return the second smallest element.
Do not sort the array.
Traverse the array only once if possible.
Do not print inside the function.
If size < 2, return -1.

Example 1
Input: 12 45 8 91 23
Output: 12

Example 2
Input  :5 2 8 1 9
Output :2*/
#include <iostream>
using namespace std;

int secondSmallest(int arr[], int size)
{
    if (size < 2)
    {
        return -1;
    }

    int smallest, secSmallest;

    // Initialize using the first two elements
    if (arr[0] < arr[1])
    {
        smallest = arr[0];
        secSmallest = arr[1];
    }
    else
    {
        smallest = arr[1];
        secSmallest = arr[0];
    }

        for (int x = 2; x < size; x++)
    {
        if (arr[x] < smallest)
        {
            secSmallest = smallest;
            smallest = arr[x];
        }
        else if (arr[x] < secSmallest && arr[x] != smallest)
        {
            secSmallest = arr[x];
        }
    }

    return secSmallest;
}

int main()
{
    int size;
    int arr[100];

    cout << "Enter the size of the Array (under 100): ";
    cin >> size;

    cout << "Enter the elements: ";
    for (int x = 0; x < size; x++)
    {
        cin >> arr[x];
    }

    int ans = secondSmallest(arr, size);

    if (ans == -1)
    {
        cout << "Second smallest element does not exist.";
    }
    else
    {
        cout << "Second smallest element: " << ans;
    }

    return 0;
}