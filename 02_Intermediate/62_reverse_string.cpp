/*Objective

Write a function that reverses a string.

Prototype
void reverseString(char str[]);
Requirements
Take a string as input.
Reverse the string in place (don't use another array).
Do not use any library function like:
strrev()
reverse()
Print the reversed string in main().
The function should not print anything.
Example 1
Input  : Hello
Output : olleH
Example 2
Input  : Shivansh
Output :hsnavihS*/
#include <iostream>
using namespace std;
void reverseString(char str[])
{
    int length = 0;
    while (str[length] != '\0')
    {
        length++;
    }
    for (int x = 0; x < length / 2; x++)
    {

        char temp = str[x];
        str[x] = str[length - 1 - x];
        str[length - 1 - x] = temp;
    }
}
int main()
{
    char str[100];

    cout << "Enter the String :";
    cin.getline(str, 100);
    reverseString(str);
    cout << "Reversed String : " << str;

    return 0;
}