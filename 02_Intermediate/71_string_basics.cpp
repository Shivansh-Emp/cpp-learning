/*Includes the <string> header.
Creates a string variable.
Takes a full line of input from the user.
Prints the string back.
Prints its length.
Example
Enter a string: I am learning C++
You entered: I am learning C++
Length: 18*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    cout << "You Entered : " << str << '\n';
    cout << "Length : " << str.length();

    return 0;
}