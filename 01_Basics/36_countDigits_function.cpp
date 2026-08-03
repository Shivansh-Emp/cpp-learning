/*Return the number of digits.
Print only in main().
Handle 0 correctly.*/
#include <iostream>
using namespace std;

int countDigits(int num)
{
    int count = 0;

    if (num < 0)
    {
        num = -num;
    }

    if (num == 0)
    {
        return 1;
    }

    while (num > 0)
    {
        num = num / 10;
        count++;
    }

    return count;
}

int main()
{
    int num;

    cout << "Enter a Number : ";
    cin >> num;

    int count = countDigits(num);

    cout << "Number of digits: " << count;

    return 0;
}