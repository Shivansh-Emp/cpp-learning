/*Number Triangle

Print the following pattern:

1
1 2
1 2 3
1 2 3 4
1 2 3 4 5 */
#include <iostream>
using namespace std;
int main()
{
    int rows, i, j;
    cout << "Enter the number of rows ";
    cin >> rows;
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << "\n";
    }
    return 0;
}