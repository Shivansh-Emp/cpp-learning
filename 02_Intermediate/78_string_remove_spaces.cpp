/*Take a full string from the user and remove all spaces from it, modifying the original std::string.

Example:
Enter a string: Hello World C++
Modified String: HelloWorldC++*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str1;

    cout << "Enter a String : ";
    getline(cin, str1);

    int length = str1.length();
    int y = 0;

    for (int x = 0; x < length; x++)
    {
        if (str1[x] != ' ')
        {
            str1[y] = str1[x];
            y++;
        }
    }
    str1.resize(y);

    cout << "Modified String : " << str1;

    return 0;
}