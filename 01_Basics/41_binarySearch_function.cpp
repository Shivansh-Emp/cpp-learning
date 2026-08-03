/*Prototype
int binarySearch(int arr[], int size, int key);
Requirements
The array must be sorted.
Return the index if found.
Return -1 if not found.
Do not print inside the function.
Print the result in main().*/
#include <iostream>
using namespace std;
int binarySearch(int arr[], int size, int key)
{
    int low = 0;
    int high = size - 1;
    int mid;
    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (arr[mid] == key)
        {

            return mid;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int size;
    int arr[100];
    int key;
    cout << "Enter the size of the Array(under 100) : ";
    cin >> size;
    cout << "Enter the Elements of the Array in ASCENDING order : ";
    for (int x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    cout << "Enter the element to search: ";
    cin >> key;
    int binary = binarySearch(arr, size, key);
    if (binary >= 0)
    {
        cout << "Element found at Index : " << binary;
    }
    else
    {
        cout << "Not Found";
    }
    return 0;
}