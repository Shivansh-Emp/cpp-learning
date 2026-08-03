/*Right Triangle Star Pattern

Write a C++ program to print:

*
* *
* * *
* * * *
* * * * *  */
#include <iostream>
using namespace std;
int main()
{
    int rows, i, j;
    cout << "Enter the number of rows ";
    cin >> rows;
    for (i = 1; i <= rows; i++)
    {
        for (j = 0; j < i; j++)
        {
            cout << "* ";
        }
        cout << "\n";
    }
    return 0;
}