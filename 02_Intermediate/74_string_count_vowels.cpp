/*Write a program that:

Takes a full string from the user.
Traverses the string.
Counts the number of vowels.
Prints the total.
Example
Enter a string: I love C++
Number of vowels: 3
Requirements

Use:

string str;
getline(cin, str);

Then traverse it using indexing:

str[x]

Count both uppercase and lowercase vowels:

a e i o u
A E I O U*/
#include <iostream>
using namespace std;

int main()
{
    int count = 0;
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            count++;
        }
    }
    cout << "Vowels Count : " << count;

    return 0;
}