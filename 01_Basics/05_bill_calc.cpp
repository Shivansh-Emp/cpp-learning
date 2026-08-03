/* Electricity Bill Calculator
Write a C++ program to calculate the electricity bill based on the number of units consumed.
Use the following rates:
              Units Consumed	Rate per Unit
                     0 – 100	₹5
                   101 – 200	₹7
                   Above 200	₹10
   Requirements
        Ask the user to enter:
        Customer Name
        Units Consume
Calculate the total bill.
    Display:
        Customer Name
        Units Consumed
        Rate per Unit
        Total Bill*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name;
    int units, bill;
    bill = 0;
    cout << "Enter your name :";
    getline(cin, name);

    cout << "Enter the units consumed :";
    cin >> units;

    cout << "Customer Name  :" << name << endl;
    cout << "Units Consumed :" << units << endl;
    if (units < 101)
    {
        bill = units * 5;
        cout << "Rate per Unit : Rs. 5";
        cout << "Total Bill    :" << bill << endl;
    }
    else if (units > 100 && units < 201)
    {
        bill = units * 7;
        cout << "Rate per Unit : Rs. 7";
        cout << "Total Bill    :" << bill << endl;
    }
    else
    {

        bill = units * 10;
        cout << "Rate per Unit : Rs. 10";
        cout << "Total Bill    :" << bill << endl;
    }

    return 0;
}