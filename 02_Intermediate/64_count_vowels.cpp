/*Write a function that counts the number of vowels in a string.
Prototype : int countVowels(char str[]);
Requirements
Take a string as input.
Count both uppercase and lowercase vowels.
Return the total number of vowels.
Print the result in main().
Vowels : a e i o u A E I O U
Example 1
Input  : Hello World
Output : Number of vowels = 3
Example 2
Input  : Shivansh
Output : Number of vowels = 2
Rules
❌ Don't use library functions.
❌ Don't create another string.
✅ Traverse the string until '\0'.*/
#include <iostream>
using namespace std;
int countVowels(char str[])
{
    int count = 0;
    int length = 0;

    while (str[length] != '\0')
    {
        char ch = str[length];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            count++;
        }
        length++;
    }
    return count;
}
int main()
{
    char str[100];
    cout << "Enter the String : ";
    cin.getline(str, 100);

    cout << "Number of vowels = " << countVowels(str);

    return 0;
}