/*Objective : Write a function that compares two strings without using strcmp().
Function : bool compareStrings(char str1[], char str2[]);
Requirements
Take two strings as input.
Compare them character by character.
Return true if they are exactly the same.
Return false if they differ.
The comparison should be case-sensitive.
Don't use strcmp().
Don't create another string.
Examples
Input: Hello  Hello
Output: Strings are equal*/
#include <iostream>
using namespace std;
bool compareStrings(char str1[], char str2[])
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
    if (length1 != length2)
    {
        return false;
    }
    for (int x = 0; x < length1; x++)
    {
        if (str1[x] != str2[x])
        {
            return false;
        }
    }
    return true;
}
int main()
{
    char str1[100];
    char str2[100];
    cout << "Enter the First String : ";
    cin.getline(str1, 100);
    cout << "Enter the Second String : ";
    cin.getline(str2, 100);
    if (compareStrings(str1, str2))
    {
        cout << "The Strings are Equal ";
    }
    else
    {
        cout << "The Strings are not Equal ";
    }
    return 0;
}