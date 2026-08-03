/*Sort an array in ascending order using Bubble Sort.
Prototype : void bubbleSort(int arr[], int size);
Requirements
Sort the array in ascending order.
Do not use another array.
Use the Bubble Sort algorithm.
Return void.
Print the sorted array in main().*/
#include <iostream>
using namespace std;
void bubbleSort(int arr[], int size)
{
    // Bubble Sort algo
    int temp;
    for (int i = 0; i < size - 1; i++)
    {
        for (int x = 0; x < size - i - 1; x++)
        {
            if (arr[x] > arr[x + 1])
            {
                temp = arr[x];
                arr[x] = arr[x + 1];
                arr[x + 1] = temp;
            }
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
    bubbleSort(arr, size);
    cout << "The sorted array : ";

    for (int x = 0; x < size; x++)
    {
        cout << arr[x] << " ";
    }

    return 0;
}