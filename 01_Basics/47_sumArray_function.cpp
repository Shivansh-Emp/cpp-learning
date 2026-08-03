/*Prototype :int sumArray(int arr[], int size);
Requirements
Return the sum of all elements.
Do not print inside the function.
Print the sum only in main().
Example
Input
Array :10 20 30 40
Output
Sum = 100*/
#include <iostream>
using namespace std;
int sumArray(int arr[], int size)
{
    int sum = 0;
    for (int x = 0; x < size; x++)
    {
        sum += arr[x];
    }
    return sum;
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
    int sum = sumArray(arr, size);
    cout << "The sum of the array is : " << sum;

    return 0;
}