#include <iostream>
using namespace std;

int main()
{
    int num1 = 10;
    int num2 = 50;

    int *ptr = &num1;

    cout << "Initially:\n";
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "*ptr = " << *ptr << endl;

    ptr = &num2;

    cout << "\nAfter ptr = &num2:\n";
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "*ptr = " << *ptr << endl;

    return 0;
}