/*Remove Duplicate Characters from a String
Write a C++ program to remove duplicate characters from a given string while preserving the order of their first occurrence.
Example
Input: programming
Output: progamin */
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str, result = "";

    cout << "Enter a string: ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++)
    {
        bool found = false;

        for (int j = 0; j < result.length(); j++)
        {
            if (str[i] == result[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
        {
            result += str[i];
        }
    }

    cout << "Result: " << result;

    return 0;
}