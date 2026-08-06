/*Objective : Write your own function to find the length of a string.
Do not use: strlen()
Prototype : int stringLength(char str[]);
Requirements
Take a string as input.
Traverse it character by character.
Count until you reach the null character ('\0').
Return the length.
Print the result in main().
Example
Input  : Shivansh
Output : Length = 8*/
#include <iostream>
using namespace std;

int stringLength(char str[])
{
    int length = 0;
    while (str[length])
    {
        length++;
    }
    return length;
}

int main()
{
    char str[100];

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Length = " << stringLength(str);

    return 0;
}