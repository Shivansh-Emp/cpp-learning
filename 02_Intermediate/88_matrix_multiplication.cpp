/*
Write a C++ program to multiply two matrices A (R1 x C1) and B (R2 x C2).
First check compatibility (C1 == R2); if incompatible, print an error message.
Otherwise compute and print product matrix C of size R1 x C2.
Example
Input:
A (2 x 3):
1 2 3
4 5 6
B (3 x 2):
7 8
9 1
2 0
Output:
58 64
139 154
*/
#include <iostream>
using namespace std;
int main()
{
    int row1, row2, col1, col2;
    cout << "Enter the number of Rows of 1st matrix     : ";
    cin >> row1;

    cout << "Enter the number of Columns  of 1st matrix : ";
    cin >> col1;

    int mat1[row1][col1];

        cout << "Enter the number of Rows of 2nd matrix     : ";
    cin >> row2;

    cout << "Enter the number of Columns of 2nd matrix  : ";
    cin >> col2;

    int mat2[row2][col2];

    if (row2 != col1)
    {
        cout << "Matrix Multiplication not possible. ";
        return 0;
    }

    // Input elements of 1st matrix
    cout << "Enter the elements of 1st Matrix : \n";
    for (int x = 0; x < row1; x++)
    {
        for (int y = 0; y < col1; y++)
        {
            cout << "Enter [" << x << "][" << y << "] : ";
            cin >> mat1[x][y];
        }
    }
    cout << "\n";
    // Input elements of 2nd matrix
    cout << "Enter the elements of 2nd Matrix : \n";
    for (int x = 0; x < row2; x++)
    {
        for (int y = 0; y < col2; y++)
        {
            cout << "Enter [" << x << "][" << y << "] : ";
            cin >> mat2[x][y];
        }
    }
    cout << "\n";
    // Multiply the matrix
    int resMat[row1][col2] = {};
    for (int x = 0; x < row1; x++)
    {
        for (int y = 0; y < col2; y++)

        {
            for (int z = 0; z < col1; z++)
            {
                resMat[x][y] += mat1[x][z] * mat2[z][y];
            }
        }
    }

    // Display the Resultant Matrix
    cout << "Resultant Matrix \n ";
    for (int x = 0; x < row1; x++)
    {
        for (int y = 0; y < col2; y++)
        {
            cout << resMat[x][y];
            cout << " ";
        }
        cout << endl;
    }

    return 0;
}