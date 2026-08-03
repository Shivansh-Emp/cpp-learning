/*Prototype: int secondLargest(int arr[], int size);
Requirements
Return the second largest element.
Do not sort the array.
Traverse the array only once if possible.
Do not print inside the function.
Example
Array:  12 45 8 91 23
Output: 45*/
#include <iostream>
using namespace std;
int secondLargest(int arr[], int size)
{
    int largest = arr[0];
    int secLarge = arr[0];
    for (int x = 1; x < size; x++)
    {

        if (arr[x] > largest)
        {
            secLarge = largest;
            largest = arr[x];
        }
        else if (arr[x] < largest && arr[x] > secLarge)
        {
            secLarge = arr[x];
        }
    }
    return secLarge;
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
    int secLarge = secondLargest(arr, size);
    cout << "The Second Largest element : " << secLarge;
    return 0;
}