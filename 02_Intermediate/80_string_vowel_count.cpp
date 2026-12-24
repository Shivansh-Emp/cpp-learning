/*
Write a C++ program to count the number of vowels and consonants in a given string.
Example:
Input: hello
Output: Vowels: 2, Consonants: 3
*/

#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    int vowel = 0;
    int consonant = 0;

    cout << "Enter a String : ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowel++;
        }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            consonant++;
        }
    }

       cout << "Vowels     : " << vowel << " ";
    cout << "Consonants : " << consonant;

    return 0;
}