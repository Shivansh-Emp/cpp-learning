/*Write a C++ program that:

Takes a number from the user.
Sends it to a function.
The function checks whether the number is prime.
The function returns true if prime, otherwise false.
main() prints:
Prime Number
or
Not Prime Number*/
#include <iostream>
using namespace std;
bool primeNum(int num)
{
    int i;
    int c = 0;
    for (i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            c++;
        }
    }
    if (c == 2)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int num;
    cout << "Enter a Number : ";
    cin >> num;
    if (primeNum(num))
    {
        cout << "Prime Number";
    }
    else
    {
        cout << "Not Prime Number";
    }
    return 0;
}