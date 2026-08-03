/*Linear Search
Write a C++ program to:

Take the size of an array.
Input all the elements.
Ask the user for a number to search.
Print the index where the number is found.
If it isn't present, print "Element not found"*/
#include <iostream>
using namespace std;
int main()
{
    int arr[100];
    int x, n, num;
    int found = 0;
    cout << "Enter the number of elements : ";
    cin >> n;
    cout << "Enter the elements : ";
    for (x = 0; x < n; x++)
    {
        cin >> arr[x];
    }
    cout << "Enter the number whose index you want : ";
    cin >> num;
    cout << "Index :";

    for (x = 0; x < n; x++)
    {
        if (arr[x] == num)
        {
            cout << x;
            found++;
            break;
        }
    }
    if (found > 0)
    {
        cout << " element found ";
    }
    else
    {
        cout << "element not found ";
    }
    return 0;
}