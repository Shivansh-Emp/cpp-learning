/*bool isPalindrome(int num);

Requirements:

Return true if the number is a palindrome.
Return false otherwise.
Print the result only in main().*/
#include <iostream>
using namespace std;
bool isPalindrome(int num)
{
    int dig = 0, rev = 0, temp = 0;
    temp = num;
    while (num > 0)
    {
        dig = num % 10;
        rev = (rev * 10) + dig;
        num = num / 10;
    }
    if (temp == rev)
    {
        return true;
    }
    return false;
}
int main()
{
    int num;
    cout << "Enter the number : ";
    cin >> num;

    if (isPalindrome(num))
    {
        cout << "It is Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }
    return 0;
}