/*Write a C++ program that uses a function to print:

Welcome to C++ Programming
Requirements
Create a separate function (don't write everything inside main()).
The function should not take any parameters.
The function should not return anything.
Call the function from main().*/
#include <iostream>
using namespace std;
void welcome()
{
    cout << "Welcome to C++ Programming";
}

int main()
{
    welcome(); // Function call

    return 0;
}