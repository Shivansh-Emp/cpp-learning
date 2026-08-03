/*Prototype: void reverseArray(int arr[], int size);
Requirements
Reverse the array in place.
Do not create another array.
Use the swapping method.
Since the function modifies the array directly, it should return void.
Print the array in main() after calling the function.
Example
Input:  1 2 3 4 5
Output: 5 4 3 2 1*/
#include <iostream>
using namespace std;
void reverseArray(int arr[], int size)
{
    int start = 0;
    int end = size - 1;
    int temp;
    // two-pointer technique (extremely important)
    while (start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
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
    reverseArray(arr, size);
    cout << "The swapped array is : \n";
    for (int x = 0; x < size; x++)
    {
        cout << arr[x] << " ";
    }

    return 0;
}