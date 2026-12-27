/*
Write a C++ program to find the transpose of a matrix of size R x C (storing the result in a C x R matrix).
Example
Input:
Rows = 2, Columns = 3
1 2 3
4 5 6
Output:
1 4
2 5
3 6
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
    int transpose[col][row];

    // Entering the elements with apppropriate Display Message
    cout << "Enter the elements of the matrix\n";
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < col; y++)
        {
            cout << "Enter [" << x << "][" << y << "] : ";
            cin >> mat[x][y];
        }
    }
    // Transposing the matrix
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < col; y++)
        {
            transpose[y][x] = mat[x][y];
        }
    }

    cout << "Transpose : \n";
    for (int x = 0; x < col; x++)
    {
        for (int y = 0; y < row; y++)
        {
            cout << transpose[x][y];
            cout << " ";
        }
        cout << endl;
    }

    return 0;
}
