/*
Write a C++ program to check whether a given string is a palindrome, ignoring spaces, punctuation, and case differences.
Example
Input: A man, a plan, a canal: Panama
Output: Palindrome
*/
#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
    int alphaCount = 0;
    string str;
    string str2;
    string org;
    char ch;
    char temp;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    // Trying the is alpha route
    for (int x = 0; x < length; x++)
    {
        ch = str[x];
        if (isalpha(ch))
        {
            str2 += tolower(ch);
            alphaCount++;
        }
    }
    // To make sure there are alphabets before checking
    if (alphaCount == 0)
    {
        cout << "No alphabets found";
        return 0;
    }

    int length2 = str2.length();

    // save the alphabet only in another variable and then reverse one of them to compare

    org = str2;

    for (int y = 0; y < length2 / 2; y++)
    {

        temp = str2[y];
        str2[y] = str2[length2 - 1 - y];
        str2[length2 - 1 - y] = temp;
    }

    if (org == str2)
    {
        cout << "Palindrome ";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}