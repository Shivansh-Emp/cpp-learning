/*Write a program that:

Takes a full string from the user.
Asks the user for a character to search for.
Traverses the string.
Counts how many times that character appears.
Prints the frequency.
Example
Enter a string: programming
Enter character: g


Frequency: 2*/
#include <iostream>
using namespace std;

int main()
{
    int count = 0;
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    char target;
    cout << "Enter the Character to Search : ";
    cin >> target;

    int length = str.length();

    for (int x = 0; x < length; x++)
    {
        if (str[x] == target)
        {
            count++;
        }
    }
    cout << "Frequency : " << count;
    return 0;
}