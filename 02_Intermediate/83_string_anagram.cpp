/*
Write a C++ program to check if two given strings are anagrams of each other, ignoring case differences and spaces.
Example
Input 1: Listen
Input 2: Silent
Output: Anagrams
*/
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str1, str2;

    cout << "Enter 1st Word : ";
    getline(cin, str1);

    cout << "Enter 2nd Word : ";
    getline(cin, str2);

    int length1 = str1.length();
    int length2 = str2.length();

    int freq[26] = {0};

    for (int i = 0; i < length1; i++)
    {
        unsigned char ch = static_cast<unsigned char>(str1[i]);
        if (isalpha(ch))
        {
            char lower = static_cast<char>(tolower(ch));
            freq[lower - 'a']++;
        }
    }

    for (int i = 0; i < length2; i++)
    {
        unsigned char ch = static_cast<unsigned char>(str2[i]);
        if (isalpha(ch))
        {
            char lower = static_cast<char>(tolower(ch));
            freq[lower - 'a']--;
        }
    }

    bool isAnagram = true;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            isAnagram = false;
            break;
        }
    }

    if (isAnagram)
    {
        cout << "Anagrams\n";
    }
    else
    {
        cout << "Not Anagrams\n";
    }

    return 0;
}