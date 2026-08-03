/*Write a function:

int largest(int a, int b, int c)

The function should:
Accept three integers.
Return the largest number.
Should not print inside the function.*/
#include <iostream>
using namespace std;
int largest(int &a, int &b, int &c)
{

    if (a == b && a == c)
    {
        cout << "All Numbers are Equal ";
        return 0;
    }
    if (a >= b && a >= c)
    {

        return a;
    }

    else if (b >= a && b >= c)
    {

        return b;
    }

    else
    {

        return c;
    }
}
int main()
{
    int a, b, c;
    cout << "Enter the 1st Number : ";
    cin >> a;
    cout << "Enter the 2nd Number : ";
    cin >> b;
    cout << "Enter the 3rd Number : ";
    cin >> c;

    int large = largest(a, b, c);

    cout << "The Largest Integer is : " << large;
    return 0;
}