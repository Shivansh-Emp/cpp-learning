/* Write a C++ program that asks the user to enter the following details:
            Full Name
            Age
            Height (in meters)
            CGPA
            Gender (M/F)
            Whether the student is a hostel resident (Yes = 1, No = 0)
Then display all the entered details in a neat format.*/
#include <iostream>
#include <string>

using namespace std;

int main()
{
    string name;
    int age;
    float height;
    double CGPA;
    char Gender;
    bool Host;

    cout << "Enter your name :";
    getline(cin, name);

    cout << "Enter your age :";
    cin >> age;
    cin.ignore();

    cout << "Enter your height in Metres :";
    cin >> height;
    cin.ignore();

    cout << "Enter your grade :";
    cin >> CGPA;
    cin.ignore();

    cout << "Enter your Gender(M OR F) :";
    cin >> Gender;

    cout << "Are you a hostel resident? (1 = Yes, 0 = No): ";
    cin >> Host;

    cout << "Name    :" << name << endl;
    cout << "age     :" << age << endl;
    cout << "Height  :" << height << endl;
    cout << "CGPA    :" << CGPA << endl;
    cout << "Gender  :" << Gender << endl;

    if (Host)
        cout << "Hostel Resident   : Yes" << endl;
    else
        cout << "Hostel Resident   : No" << endl;

    return 0;
}