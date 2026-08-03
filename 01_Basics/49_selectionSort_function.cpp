/*Sort an array in ascending order using Selection Sort.
Prototype : void selectionSort(int arr[], int size);
Requirements
Sort the array in ascending order.
Do not use another array.
Return void.
Print the sorted array in main().
Example
Input  : 64 25 12 22 11
Output : 11 12 22 25 64*/
#include <iostream>
using namespace std;
void selectionSort(int arr[], int size)
{
    // Outer loop moves the boundary of the unsorted subarray
    for (int i = 0; i < size - 1; i++)
    {
        // Assume the current index has the minimum value
        int minIndex = i;

        // Inner loop finds the index of the actual smallest element
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j; // Update index of the smaller element
            }
        }

        // Swap the found minimum element with the first element of the unsorted part
        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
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
    selectionSort(arr, size);
    cout << "The sorted array : ";

    for (int x = 0; x < size; x++)
    {
        cout << arr[x] << " ";
    }

    return 0;
}