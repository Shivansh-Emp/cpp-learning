/*Take a string from the user and reverse it in-place.

Example:

Enter a string: Hello World

Reversed String: dlroW olleH*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    char temp;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    for (int x = 0; x < length / 2; x++)
    {
        temp = str[x];
        str[x] = str[length - 1 - x];
        str[length - 1 - x] = temp;
    }

    cout << "Reversed String : " << str;

    return 0;
}