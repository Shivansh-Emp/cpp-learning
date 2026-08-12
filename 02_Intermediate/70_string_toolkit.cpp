/*Build a small menu-driven string toolkit using the functions you've already written.
===== STRING TOOLKIT =====
1. Find Length
2. Reverse String
3. Check Palindrome
4. Count Vowels
5. Count Character
6. Copy String
7. Concatenate String
8. Remove Spaces
9. Exit
Requirements
Take an initial string from the user.
Display the menu repeatedly until they choose 9.
Implement each operation using a separate function.
You may reuse your functions from Programs 61–69.
Don't use built-in string functions such as:
strlen()
strcpy()
strcmp()
strcat()
Continue using char[].
Use do-while for the menu.
Important
For operations that modify the string, the changes should actually remain in the original string.
For example:
Original:
Hello World
Choose 8
After removing spaces:
HelloWorld
Choose 1
Length = 10
The length should now be calculated from the modified string.*/
#include <iostream>
using namespace std;
int findLength(char str[])
{
    int length = 0;
    while (str[length])
    {
        length++;
    }
    return length;
}

void revString(char str[])
{
    int length = findLength(str);
    for (int x = 0; x < length / 2; x++)
    {

        char temp = str[x];
        str[x] = str[length - 1 - x];
        str[length - 1 - x] = temp;
    }
}

bool checkPalindrome(char str[])
{
    int length = findLength(str);

    for (int x = 0; x < length / 2; x++)
    {
        if (str[x] != str[length - 1 - x])
        {
            return false;
        }
    }

    return true;
}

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

int countCharacter(char str[], char target)
{

    int count = 0;
    int length = findLength(str);
    for (int x = 0; x < length; x++)
    {
        if (str[x] == target)
        {
            count++;
        }
    }
    return count;
}

void concatenate(char str[], char str2[])
{
    int length1 = 0;
    int length2 = 0;
    while (str[length1])
    {
        length1++;
    }
    while (str2[length2])
    {
        length2++;
    }

    for (int x = 0; x < length2; x++)
    {

        str[length1 + x] = str2[x];
    }
    str[length1 + length2] = '\0';
}

void removeSpaces(char str[])
{
    int j = 0;

    for (int x = 0; str[x] != '\0'; x++)
    {
        if (str[x] != ' ')
        {
            str[j] = str[x];
            j++;
        }
    }

    str[j] = '\0';
}
void copyString(char source[], char destination[])
{
    int x = 0;

    while (source[x] != '\0')
    {
        destination[x] = source[x];
        x++;
    }

    destination[x] = '\0';
}

int main()
{
    char str[100];
    char destination[100];
    int choice;
    cout << "Enter a String : ";
    cin.getline(str, 100);
    do
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Find Length\n";
        cout << "2. Reverse String\n";
        cout << "3. Check Palindrome\n";
        cout << "4. Count Vowels\n";
        cout << "5. Count Character\n";
        cout << "6. Concantenation \n";
        cout << "7. Remove Whitespaces\n";
        cout << "8. Copy String\n";
        cout << "9. Exit\n";
        cout << "Choose the appropriate option(1,2,3,4,5,6,7,8 or 9) : ";
        cin >> choice;
        switch (choice)
        {

        case 1: // To check Length
        {
            int length = findLength(str);
            cout << "The Length is : " << length;
            break;
        }
        case 2: // To reverse String
        {
            revString(str);
            cout << "The reversed string is : " << str;
            break;
        }
        case 3: // To check Palindrome
        {
            if (checkPalindrome(str))
            {
                cout << "Palindrome";
            }
            else
            {
                cout << "Not Palindrome";
            }
            break;
        }
        case 4: // To count Vowels
        {
            int count = countVowels(str);
            cout << "Count : " << count;
            break;
        }
        case 5: // To count Characters
        {
            char target;
            cout << "Enter the target : ";
            cin >> target;
            int count = countCharacter(str, target);
            cout << "Character Count : " << count;
            break;
        }
        case 6: // Concatenation

        {

            char str2[100];

            cout << "Enter the second string: ";
            cin.ignore();
            cin.getline(str2, 100);

            concatenate(str, str2);

            cout << "Concatenated String : " << str;

            break;
        }

        case 7: // To remove whitespaces
            removeSpaces(str);
            cout << "Spaces Removed String : " << str;
            break;
        case 8:
        {
            copyString(str, destination);
            cout << "Copied String : " << destination;
            break;
        }
        case 9: // To exit
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice";
            break;
        }
    } while (choice != 9);

    return 0;
}