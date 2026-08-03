#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr = arr;

    cout << "arr[0] = " << arr[0] << endl;
    cout << "*ptr = " << *ptr << endl;

    cout << endl;

    cout << "arr[1] = " << arr[1] << endl;
    cout << "*(ptr + 1) = " << *(ptr + 1) << endl;

    cout << endl;

    cout << "arr[2] = " << arr[2] << endl;
    cout << "*(ptr + 2) = " << *(ptr + 2) << endl;

    return 0;
}