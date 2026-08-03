/*No function needed.

Everything will be inside main().

Requirements
Create an array.
Create a pointer pointing to the first element.
Traverse the entire array using pointer arithmetic.
Do not use arr[i] while printing.
Example
Input
10 20 30 40 50
Output
10
20
30
40
50*/
#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int x, size;
    cout << "Enter the size of Array : ";
    cin >> size;
    cout << "Enter the elements : ";
    for (x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    cout << "The Array entered is : ";
    int *ptr = arr;
    for (x = 0; x < size; x++)
    {
        cout << *(ptr + x) << " ";
    }

    return 0;
}