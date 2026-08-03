/*Prototype : bool isSorted(int arr[], int size);
Requirements
Return true if the array is sorted in ascending order.
Return false otherwise.
Do not print inside the function.
Example
Array:   10 20 30 40 50
Output : Array is Sorted*/
#include <iostream>
using namespace std;
bool isSorted(int arr[], int size)
{

    for (int x = 0; x < size - 1; x++)
    {
        if (arr[x] > arr[x + 1])
        {
            return false;
        }
    }

    return true;
}
int main()
{
    int size;
    int arr[100];
    int key;
    cout << "Enter the size of the Array(under 100) : ";
    cin >> size;
    cout << "Enter the Elements of the Array : ";
    for (int x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    if (isSorted(arr, size))
    {

        cout << "It is Sorted";
    }
    else
    {
        cout << "Not Sorted";
    }

    return 0;
}