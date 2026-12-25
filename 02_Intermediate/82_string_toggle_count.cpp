/*
Write a C++ program to toggle the case of every letter in a given string and count uppercase letters, lowercase letters, digits, and symbols (counting characters before toggling).
Example
Input: Hello 2026!
Output: hELLO 2026! | Upper: 1, Lower: 4, Digits: 4, Symbols: 2
*/
#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
    string str;
    int upCount = 0, loCount = 0, digCount = 0, symCount = 0;

    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    for (int x = 0; x < length; x++)
    {
        char ch = str[x];
        if (ch >= 'a' && ch <= 'z')
        {
            loCount++;
            ch = toupper(ch);
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            upCount++;
            ch = tolower(ch);
        }
        else if (ch >= '0' && ch <= '9')
        {
            digCount++;
        }
        else
        {
            symCount++;
        }
        str[x] = ch;
    }
    cout << "Output    : " << str << "\n";
    cout << "UpperCase : " << upCount << "\n";
    cout << "LowerCase : " << loCount << "\n";
    cout << "Digits    : " << digCount << "\n";
    cout << "Symbols   : " << symCount << "\n";

    return 0;
}