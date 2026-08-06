/*Objective : Write your own function to copy one string into another.
Prototype : void copyString(char source[], char destination[]);
Requirements
Take a string as input.
Copy every character from source to destination.
Don't use strcpy().
Make sure the copied string also ends with the null character ('\0').
Print the copied string in main().
Example 1
Input  : Hello
Output : Copied String: Hello
Rules
❌ Don't use strcpy().
❌ Don't use std::string.
✅ Use character arrays (char[]).
✅ Traverse until '\0'.*/
#include <iostream>
using namespace std;
void copyString(char source[], char destination[])
{
    int length = 0;
    while (source[length] != '\0')
    {
        length++;
    }
    for (int x = 0; x < length; x++)
    {
        destination[x] = source[x];
    }
    destination[length] = '\0';
}
int main()
{
    char source[100];
    char destination[100];
    cout << "Enter a String : ";
    cin.getline(source, 100);

    copyString(source, destination);
    cout << "Original String : " << source << '\n';
    cout << "Copied String : " << destination;

    return 0;
}