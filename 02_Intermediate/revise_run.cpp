// Apply Grace if marks<40
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int roll;
    int marks;
    bool pass;
};
void applyGrace(int &marks, int grace);
int main()
{
    Student std1;
    cout << "Enter Name : ";
    getline(cin, std1.name);
    cout << "Enter Roll No. : ";
    cin >> std1.roll;
    cout << "Enter Marks : ";
    cin >> std1.marks;
    int grace;
    cout << "Enter Grace : ";
    cin >> grace;
    applyGrace(std1.marks, grace);

    cout << "\nOutput \n";
    cout << "Name       : " << std1.name;
    cout << "Roll No    : " << std1.roll;
    cout << "Marks      : " << std1.marks;

    return 0;
}
void applyGrace(int &marks, int grace)
{
    if (marks >= 40)
    {
        return;
    }
    else if (marks + grace >= 40)
    {
        marks += grace;
    }
}