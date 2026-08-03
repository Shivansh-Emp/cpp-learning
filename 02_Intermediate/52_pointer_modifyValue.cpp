#include <iostream>
using namespace std;

int main()
{
    int num = 25;

    int *ptr = &num;

    cout << "Before changing:\n";
    cout << "num = " << num << endl;
    cout << "*ptr = " << *ptr << endl;

    *ptr = 100;

    cout << "\nAfter changing through pointer:\n";
    cout << "num = " << num << endl;
    cout << "*ptr = " << *ptr << endl;

    num = 500;

    cout << "\nAfter changing num directly:\n";
    cout << "num = " << num << endl;
    cout << "*ptr = " << *ptr << endl;

    return 0;
}