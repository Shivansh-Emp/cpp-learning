/*
 Student Grade Calculator
    Write a C++ program that asks the user to enter:
         Student Name
         Roll Number
         Marks in Mathematics
         Marks in Physics
         Marks in Chemistry
 The program should:
    Calculate the Total Marks.
    Calculate the Percentage.
    Display the Grade according to the following table:
        Percentage	Grade
         90 - 100	A+
         80 - 89	A
         70 - 79	B
         60 - 69	C
         50 - 59	D
         Below 50	F*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name;
    int roll;
    float maths, phys, chem, total, percent;
    cout << "Enter your name : ";
    getline(cin, name);

    cout << "Enter your Roll No : ";
    cin >> roll;

    cout << "Enter your Marks in Mathematics : ";
    cin >> maths;

    cout << "Enter your Marks in Physics : ";
    cin >> phys;

    cout << "Enter your Marks in Chemistry : ";
    cin >> chem;

    if (maths < 0 || maths > 100 ||
        phys < 0 || phys > 100 ||
        chem < 0 || chem > 100)
    {
        cout << "Invalid marks entered!";
        return 0;
    }

    total = maths + chem + phys;
    percent = (total / 300) * 100;

    cout << "Student's Name : " << name << endl;
    cout << "Roll No        : " << roll << endl;
    cout << "Total Marks    : " << total << endl;
    cout << "Percentage     : " << percent << endl;

    if (percent >= 90)
    {
        cout << "Grade      : A+" << endl;
    }
    else if (percent >= 80)
    {
        cout << "Grade      : A" << endl;
    }
    else if (percent >= 70)
    {
        cout << "Grade      : B" << endl;
    }
    else if (percent >= 60)
    {
        cout << "Grade      : C" << endl;
    }
    else if (percent >= 50)
    {
        cout << "Grade      : D" << endl;
    }
    else
    {
        cout << "Grade      : F" << endl;
    }

    return 0;
}