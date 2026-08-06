/*Objective : Write a function to check whether a string is a palindrome.
Prototype : bool isPalindrome(char str[]);
Requirements
Take a string as input.
Do not use another character array.
Do not reverse the string first.
Compare characters directly.
Return:
true if palindrome
false otherwise
Print the result in main().
Example 1
Input  : madam
Output : Palindrome
Example 2
Input  : hello
Output : Not a Palindrome
Rules
❌ No strrev()
❌ No strcmp()
❌ No second array
✅ Use the original string only*/
#include <iostream>
using namespace std;
bool isPalindrome(char str[])
{
    int length = 0;

    while (str[length] != '\0')
    {
        length++;
    }

    for (int x = 0; x < length / 2; x++)
    {
        if (str[x] != str[length - 1 - x])
        {
            return false;
        }
    }

    return true;
}
int main()
{
    char str[100];

    cout << "Enter the String : ";
    cin.getline(str, 100);

    if (isPalindrome(str))
    {
        cout << "String is Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}