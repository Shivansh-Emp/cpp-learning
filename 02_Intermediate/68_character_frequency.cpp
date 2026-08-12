/*Write a function that counts how many times a given character appears in a string.
Function : int countCharacter(char str[], char target);
Requirements
Take a string as input.
Take one character to search for.
Traverse the string until '\0'.
Count every occurrence of that character.
Return the count.
Comparison should be case-sensitive.
Don't use any built-in string functions.
Don't create another string.
Example
Enter the String: programming
Enter character: g
Frequency = 2

For: Hello World and target: l
the answer is: 3*/
#include <iostream>
using namespace std;
int countCharacter(char str[], char target)
{
    int length = 0;
    int count = 0;
    while (str[length])
    {
        length++;
    }
    for (int x = 0; x < length; x++)
    {
        if (str[x] == target)
        {
            count++;
        }
    }
    return count;
}
int main()
{
    char str[100];
    char target;
    cout << "Enter a String : ";
    cin.getline(str, 100);

    cout << "Enter the target : ";
    cin >> target;

    int count = countCharacter(str, target);
    cout << "Frequency : " << count;

    return 0;
}