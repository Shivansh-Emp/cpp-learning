/*Sum of Array Elements

Write a C++ program to:

Take the size of an array from the user.
Input all the elements.
Find and print the sum of all elements.*/
#include <iostream>
using namespace std;
int main()
{
    int arr[100];
    int x, n;
    int sum = 0;
    cout << "Enter the number of elements : ";
    cin >> n;
    cout << "Enter the elements : ";
    for (x = 0; x < n; x++)
    {
        cin >> arr[x];
        sum = sum + arr[x];
    }
    cout << "Sum of elements : " << sum;

    return 0;
}