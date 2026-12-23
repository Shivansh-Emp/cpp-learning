/*Write a program that Takes a string from the user.
Prints every character on a separate line.
Prints the index alongside each character.
Example
Enter a string: Hello
Index 0 : H
Index 1 : e
Index 2 : l
Index 3 : l
Index 4 : o
str.length()*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();
    for (int x = 0; x < length; x++)
    {
        cout << "Index" << x << ":" << str[x] << '\n';
    }

    return 0;
}