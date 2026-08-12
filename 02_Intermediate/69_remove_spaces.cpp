/*Write a function that removes all spaces from a string.
Function : void removeSpaces(char str[]);
Requirements
Take a string as input.
Remove every space ' ' from the string.
Modify the original string.
Do not create another character array.
Do not use library string functions.
Make sure the final string ends with '\0'.
Example
Input  : Hello World
Output : HelloWorld*/
#include <iostream>
using namespace std;

void removeSpace(char str[])
{
    int j = 0;

    for (int x = 0; str[x] != '\0'; x++)
    {
        if (str[x] != ' ')
        {
            str[j] = str[x];
            j++;
        }
    }

    str[j] = '\0';
}

int main()
{
    char str[100];
    cout << "Enter a String : ";
    cin.getline(str, 100);

    removeSpace(str);
    cout << "The Modified String : " << str;

    return 0;
}