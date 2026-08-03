#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr = arr;

    cout << "Address: " << ptr << endl;
    cout << "Value: " << *ptr << endl;

    ptr++;

    cout << "\nAfter ptr++\n";

    cout << "Address: " << ptr << endl;
    cout << "Value: " << *ptr << endl;

    return 0;
}