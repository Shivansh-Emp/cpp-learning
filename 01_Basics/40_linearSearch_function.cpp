/*Prototype
int linearSearch(int arr[], int size, int key);
Requirements
Take an array, its size, and the element to search.
Return the index if found.
Return -1 if not found.
Do not print inside the function.
Array:               10 20 30 40 50
Search:              40
Output:              Found at index 3
If searching for 25: Not Found*/
#include <iostream>
using namespace std;
int linearSearch(int arr[], int size, int key)
{

    for (int x = 0; x < size; x++)
    {
        if (arr[x] == key)
        {

            return x;
        }
    }
    return -1;
}
int main()
{
    int size;
    int arr[100];
    int key;
    cout << "Enter the size of the Array(under 100) : ";
    cin >> size;
    cout << "Enter the Elements of the Array : ";
    for (int x = 0; x < size; x++)
    {
        cin >> arr[x];
    }
    cout << "Enter the element to search: ";
    cin >> key;
    int index = linearSearch(arr, size, key);
    if (index != -1)
    {
        cout << "Element found at Index : " << index;
    }
    else
    {
        cout << "Not Found";
    }
    return 0;
}