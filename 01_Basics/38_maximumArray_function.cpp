/*Write a function that finds the largest element in an array.

Prototype
int maximum(int arr[], int size);
Requirements
Accept the array and its size as parameters.
Return the largest element.
Do not print anything inside the function.
Print the answer only in main().*/
#include <iostream>
using namespace std;
int maximum(int arr[], int size)
{

    int largest = arr[0];

    for (int x = 1; x < size; x++)
    {

        if (arr[x] > largest)
        {
            largest = arr[x];
        }
    }

    return largest;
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
    int largest = maximum(arr, size);
    cout << "The largest number is : " << largest;

    return 0;
}