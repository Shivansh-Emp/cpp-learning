/*
Write a C++ program that defines a Student struct (e.g., name, rollNumber, marks)
and a helper function updateMarks(Student &s, int bonus) that adds bonus marks
to the student using pass-by-reference (clamping marks to 0..100 if needed).
Example
Input:
Name: Aarav
Roll: 12
Marks: 88
Bonus: 15
Output:
Student: Aarav (Roll 12)
Updated Marks: 100
*/
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int age;
    long long roll;
    int marks;
};

// Function declarations
void Marks(Student &stud, int bonus);
void clampMarks(int &marks);

int main()
{
    Student s1;

    // Input student details
    cout << "Enter name: ";
    getline(cin, s1.name);

    cout << "Enter age: ";
    cin >> s1.age;

    cout << "Enter roll number: ";
    cin >> s1.roll;

    cout << "Enter marks: ";
    cin >> s1.marks;

    // Update marks using reference
    int bonusMarks;

    cout << "Enter Bonus marks: ";
    cin >> bonusMarks;

    updateMarks(s1, bonusMarks);

    // Display student details
    cout << "\nStudent Details\n";
    cout << "Name  : " << s1.name << '\n';
    cout << "Age   : " << s1.age << '\n';
    cout << "Roll  : " << s1.roll << '\n';
    cout << "Marks : " << s1.marks << '\n';

    return 0;
}

void updateMarks(Student &stud, int bonus)
{
    stud.marks += bonus;
    clampMarks(stud.marks);
}
void clampMarks(int &marks)
{
    if (marks > 100)
    {
        marks = 100;
    }
    else if (marks < 0)
    {
        marks = 0;
    }
}