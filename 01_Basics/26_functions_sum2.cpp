/*Function with Parameters and Return Value
Write a program that:

Takes two numbers from the user.
Sends them to a function.
The function returns their sum.
main() stores the returned value in a variable and prints it.*/
#include <iostream>
using namespace std;
int sum(int num1, int num2)
{

    int ans = num1 + num2;
    return ans;
}
int main()
{

    int num1, num2;

    cout << "Enter 1st number ";
    cin >> num1;
    cout << "Enter 2nd number ";
    cin >> num2;

    int ans = sum(num1, num2);
    cout << ans;

    return 0;
}