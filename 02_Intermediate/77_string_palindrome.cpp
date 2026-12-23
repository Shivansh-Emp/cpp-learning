/*Write a program that:
Takes a full string from the user.
Checks whether it is a palindrome.
Prints the result.

Example:
Enter a string: madam
Palindrome
Another:
Enter a string: hello
Not Palindrome*/

#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    string org;
    char temp;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    org = str;

    for (int x = 0; x < length / 2; x++)
    {

        temp = str[x];
        str[x] = str[length - 1 - x];
        str[length - 1 - x] = temp;
    }

    if (str == org)
    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}