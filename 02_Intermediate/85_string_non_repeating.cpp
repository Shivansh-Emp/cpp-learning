/*
Write a C++ program to find the first non-repeating character in a given string.
If every character repeats, print a message indicating no non-repeating character was found.
Example
Input: swiss
Output: w
*/
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();
    int freq[256] = {0};

    // Pass 1: count how many times each character appears
    for (int i = 0; i < length; i++)
    {
        char ch = str[i];
        int code = ch;
        if (code < 0)
        {
            code += 256;
        }
        freq[code]++;
    }

    // Pass 2: scan in original order to find the first character with count 1
    char result = '\0';
    bool found = false;

    for (int i = 0; i < length; i++)
    {
        char ch = str[i];
        int code = ch;
        if (code < 0)
        {
            code += 256;
        }
        if (freq[code] == 1)
        {
            result = ch;
            found = true;
            break;
        }
    }

    if (found)
    {
        cout << result << "\n";
    }
    else
    {
        cout << "No non-repeating character found\n";
    }

    return 0;
}