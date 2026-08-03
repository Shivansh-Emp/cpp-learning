/*Write a program that:

Takes two numbers from the user.
Passes them to a function.
The function prints their sum.*/
#include <iostream>
using namespace std;
void sum(int num1, int num2)
{

    cout << "Sum is : " << (num1 + num2) << endl;
}
int main()
{

    int num1, num2;

    cout << "Enter 1st number ";
    cin >> num1;
    cout << "Enter 2nd number ";
    cin >> num2;
    sum(num1, num2);

    return 0;
}