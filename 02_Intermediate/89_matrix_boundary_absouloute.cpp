/*
Write a C++ program to read a square matrix of size N x N, print its boundary
elements, and compute the absolute difference between the sums of its primary
and secondary diagonals.
Example
Input:
N = 3
1 2 3
4 5 6
7 8 9
Output:
Boundary elements: 1 2 3 6 9 8 7 4
Primary diagonal sum: 15
Secondary diagonal sum: 15
Diagonal difference: 0
*/
#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int row;
    cout << "Enter the number of Rows : ";
    cin >> row;

    int mat[row][row];

    // Entering the elements with apppropriate Display Message
    cout << "Enter the elements of the matrix";
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < row; y++)
        {
            cout << "Enter [" << x << "][" << y << "] : ";
            cin >> mat[x][y];
        }
    }
    // Boundary Elements
    cout << "Boundary Elements : ";
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < row; y++)
        {
            if (x == 0 || x == row - 1 || y == 0 || y == row - 1)

            {
                cout << mat[x][y] << " ";
            }
        }
    }
    // Sum of Primary Diagonal
    int primDiagSum = 0;
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < row; y++)
        {
            if (x == y)
            {
                primDiagSum += mat[x][y];
            }
        }
    }
    // Sum of Secondary Diagonal
    int secDiagSum = 0;
    for (int x = 0; x < row; x++)
    {
        for (int y = 0; y < row; y++)
        {
            if (x + y == row - 1)
            {
                secDiagSum += mat[x][y];
            }
        }
    }
    // Calculating Absolute Difference
    int difference = abs(primDiagSum - secDiagSum);

    cout << "Absolute Difference " << difference;

    return 0;
}