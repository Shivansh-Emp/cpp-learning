/*Binary Search
Write a C++ program to:

Take the size of an array.
Input the elements (the array must be sorted in ascending order).
Ask the user for the element to search.
Print the index if found.
Otherwise print "Element not found".*/
#include <iostream>
using namespace std;
int main()
{
    int arr[100];
    int x, n, num;
    int found = 0;
    cout << "Enter the number of elements : ";
    cin >> n;
    int low = 0;
    int high = n - 1;
    int mid;
    cout << "Enter the elements in ascending order : ";
    for (x = 0; x < n; x++)
    {
        cin >> arr[x];
    }
    cout << "Enter the element whose index you want : ";
    cin >> num;

    // binary search
    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (arr[mid] == num)
        {
            cout << "Index : " << mid;
            found = 1;
            break;
        }
        else if (arr[mid] < num)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    // not found
    if (found == 0)
    {
        cout << "Element not found \n";
    }

    return 0;
}
