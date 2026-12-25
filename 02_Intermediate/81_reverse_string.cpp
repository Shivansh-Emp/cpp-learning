/*
Write a C++ program to reverse the order of words in a given string (or reverse each word's characters—check your sheet's exact variant if needed).
Example
Input: hello world
Output: world hello
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    char rev;

    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    for (int i = 0; i < length / 2; i++)
    {
        rev = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = rev;
    }

    int start = 0;
    for (int i = 0; i <= length; i++)
    {
        if (i == length || str[i] == ' ')
        {
            for (int j = start; j < (start + i) / 2; j++)
            {
                rev = str[j];
                str[j] = str[i - 1 - (j - start)];
                str[i - 1 - (j - start)] = rev;
            }

            start = i + 1;
        }
    }

    cout << "Reversed String : " << str;
    return 0;
}