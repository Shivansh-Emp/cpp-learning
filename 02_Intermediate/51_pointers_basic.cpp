#include <iostream>
using namespace std;

int main()
{
    int num = 10;

    int *ptr = &num;

    cout << "Value of num: " << num << endl;

    cout << "Address of num: " << &num << endl;

    cout << "Value stored in ptr: " << ptr << endl;

    cout << "Value at the address ptr points to: " << *ptr << endl;

    return 0;
}