/*
Write a C++ program to read a matrix of size R x C and calculate the sum of each row and the sum of each column.
Example
Input:
Rows = 2, Columns = 3
1 2 3
4 5 6
Output:
Row 0 sum: 6
Row 1 sum: 15
Col 0 sum: 5
Col 1 sum: 7
Col 2 sum: 9
*/
#include <iostream>
using namespace std;
int main()
{
    int row, col;
    cout << "Enter the number of Rows : ";
    cin >> row;

    cout << "Enter the number of Columns : ";
    cin >> col;

    int mat[row][col];

    // Entering the elements with apppropriate Display Message
    cout << "Enter the elements of the matrix";
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < col; y++)
        {
            cout << "Enter [" << x << "][" << y << "] : ";
            cin >> mat[x][y];
        }
    }
    // Calculating sum of Rows

    for (int x = 0; x < row; x++)
    {
        int rowSum = 0;
        for (int y = 0; y < col; y++)
        {
            rowSum += mat[x][y];
        }
        cout << "Row " << x << " sum: " << rowSum << "\n";
    }
    // Calculating sum of Columns

    for (int y = 0; y < col; y++)
    {
        int colSum = 0;
        for (int x = 0; x < row; x++)
        {
            colSum += mat[x][y];
        }
        cout << "Col " << y << " sum: " << colSum << "\n";
    }

    return 0;
}