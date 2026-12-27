/*
Write a C++ program to print the elements of an R x C matrix in spiral order
(clockwise starting from the top-left corner).
Example
Input:
Rows = 3, Columns = 3
1 2 3
4 5 6
7 8 9
Output:
1 2 3 6 9 8 7 4 5
*/
#include <iostream>
using namespace std;

int main()
{
    int rows, cols;
    cout << "Enter the number of Rows    : ";
    cin >> rows;

    cout << "Enter the number of Columns : ";
    cin >> cols;

    int mat[rows][cols];

    cout << "Enter the elements of the matrix:\n";
    for (int x = 0; x < rows; x++)
    {
        for (int y = 0; y < cols; y++)
        {
            cout << "Enter [" << x + 1 << "][" << y + 1 << "] : ";
            cin >> mat[x][y];
        }
    }
    // Make 4 boundaries
    int top = 0;
    int bottom = rows - 1;
    int left = 0;
    int right = cols - 1;

    cout << "Spiral order : ";
    while (top <= bottom && left <= right)
    {
        // Move left to right along the top boundary
        for (int y = left; y <= right; y++)
        {
            cout << mat[top][y] << " ";
        }
        top++;

        // Move top to bottom along the right boundary
        for (int x = top; x <= bottom; x++)
        {
            cout << mat[x][right] << " ";
        }
        right--;

        // Move right to left along the bottom boundary (if a row remains)
        if (top <= bottom)
        {
            for (int y = right; y >= left; y--)
            {
                cout << mat[bottom][y] << " ";
            }
            bottom--;
        }

        // Move bottom to top along the left boundary (if a column remains)
        if (left <= right)
        {
            for (int x = bottom; x >= top; x--)
            {
                cout << mat[x][left] << " ";
            }
            left++;
        }
    }

    cout << "\n";
    return 0;
}