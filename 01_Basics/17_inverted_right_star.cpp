/*Inverted Right Triangle

Print this pattern:

* * * * *
* * * *
* * *
* *
*    */
#include <iostream>
using namespace std;
int main()
{
    int rows, i, j;
    cout << "Enter the number of rows : ";
    cin >> rows;

    for (i = rows; i >= 1; i--)
    {
        for (j = i; j > 0; j--)
        {
            cout << "* ";
        }
        cout << "\n";
    }

    return 0;
}