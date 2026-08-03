/*Write a function that counts how many times a given element appears in an array.
Prototype : int countOccurrences(int arr[], int size, int key);
Requirements
Take the array, its size, and the element to search.
Return the number of times the element appears.
Do not print inside the function.
Print the result only in main().
Example Input
Array:   10 20 30 20 40 20
Key:     20
Output : 20 occurs 3 times.*/
#include <iostream>
using namespace std;
int countOccurrences(int arr[], int size, int key)
{
    int count = 0;
    int x;

    for (x = 0; x < size; x++)
    {
        if (arr[x] == key)
        {
            count++;
        }
    }
    return count;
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
    int count = countOccurrences(arr, size, key);
    cout << "The Element Occured " << count << " times.";

    return 0;
}