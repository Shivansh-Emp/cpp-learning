/*Sort an array in ascending order using Insertion Sort.
Prototype : void insertionSort(int arr[], int size);
Requirements
Sort the array in ascending order.
Do not use another array.
Return void.
Print the sorted array in main().
Example
Input  : 12 11 13 5 6
Output : 5 6 11 12 13*/
#include <iostream>
using namespace std;
void insertionSort(int arr[], int size)
{
    int key;
    for (int i = 1; i < size - 1; i++)
    {
        key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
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
    insertionSort(arr, size);
    cout << "The sorted array : ";

    for (int x = 0; x < size; x++)
    {
        cout << arr[x] << " ";
    }

    return 0;
}