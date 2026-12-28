/*
Write a C++ program that defines a function clampPair(int &lowVal, int &highVal,
int minLimit, int maxLimit) using pass-by-reference to clamp both values into
[minLimit, maxLimit]. If lowVal > highVal after clamping, swap them so they
stay in ascending order.
Example
Input:
lowVal = -10, highVal = 140, minLimit = 0, maxLimit = 100
Output:
lowVal = 0, highVal = 100
*/
#include <iostream>
using namespace std;
struct values
{
    int lowVal;
    int highVal;
    int minLimit;
    int maxLimit;
} set1;

void clampPair(int &lowVal, int &highVal, int minLimit, int maxLimit);
void clamp(int &value, int minLimit, int maxLimit);
int main()
{
    cout << "Enter Low Value: ";
    cin >> set1.lowVal;

    cout << "Enter High Value: ";
    cin >> set1.highVal;

    cout << "Enter Min Limit: ";
    cin >> set1.minLimit;

    cout << "Enter Max Limit : ";
    cin >> set1.maxLimit;

    // Clamp
    clampPair(set1.lowVal, set1.highVal, set1.minLimit, set1.maxLimit);

    cout << "\nUpdated Details\n";
    cout << "Low Value    : " << set1.lowVal << '\n';
    cout << "High Value   : " << set1.highVal << '\n';

    return 0;
}
void clampPair(int &lowVal, int &highVal, int minLimit, int maxLimit)
{
    clamp(lowVal, minLimit, maxLimit);
    clamp(highVal, minLimit, maxLimit);
    if (lowVal > highVal)
    {
        int temp = lowVal;
        lowVal = highVal;
        highVal = temp;
    }
}
void clamp(int &value, int minLimit, int maxLimit)
{
    if (value < minLimit)
    {
        value = minLimit;
    }
    if (value > maxLimit)
    {
        value = maxLimit;
    }
}