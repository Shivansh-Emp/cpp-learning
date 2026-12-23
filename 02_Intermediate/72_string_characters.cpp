#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    cout << "Enter a String : ";
    getline(cin, str);

    int length = str.length();

    cout << "First Character : << " << str[0] << '\n';
    cout << "Last Character : << " << str[length - 1] << '\n';

    str[0] = 'X';
    cout << "Modified String : " << str;

    return 0;
}