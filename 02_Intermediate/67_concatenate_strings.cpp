/*Objective : Write a function that joins two strings together.
For example:
Hello
World
becomes: HelloWorld
Function : void concatenateStrings(char str1[], char str2[]);
Requirements
Take two strings as input.
Append str2 to the end of str1.
Modify str1 directly.
Do not use strcat().
Do not create a third character array.
Make sure the final string has a '\0' terminator.
Make sure str1 has enough capacity to hold both strings.
Example
Input:
First String: Hello
Second String: World
Output:
Concatenated String: HelloWorld*/
#include <iostream>
using namespace std;
void concatenateStrings(char str1[], char str2[])
{
    int length1 = 0;
    int length2 = 0;
    while (str1[length1])
    {
        length1++;
    }
    while (str2[length2])
    {
        length2++;
    }

    for (int x = 0; x < length2; x++)
    {

        str1[length1 + x] = str2[x];
    }
    str1[length1 + length2] = '\0';
}
int main()
{
    char str1[200];
    char str2[100];
    cout << "Enter the First String : ";
    cin.getline(str1, 200);
    cout << "Enter the Second String : ";
    cin.getline(str2, 100);

    concatenateStrings(str1, str2);

    cout << "The Concatenated String is : " << str1;

    return 0;
}
