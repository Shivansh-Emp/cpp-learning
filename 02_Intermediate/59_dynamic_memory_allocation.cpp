#include <iostream>
using namespace std;

int main()
{

    int size;
    cout << "Enter the size of the Array";
    cin >> size;

    int *ptr = new int[size];

    cout << "Enter the elements of the Array";
    for (int x = 0; x < size; x++)
    {
        cin >> *(ptr + x);
    }

    for (int x = 0; x < size; x++)
    {
        cout << *(ptr + x) << " ";
    }

    delete[] ptr;

    return 0;
}