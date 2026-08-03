// Write a program that inputs and displays your name, age, and city of residence, college name, and course of study.
#include <iostream>
#include <string>

using namespace std;

int main()
{
    string name, city, college, course;
    int age;
    cout << "Enter your name :";
    getline(cin, name);

    cout << "Enter your age :";
    cin >> age;
    cin.ignore();

    cout << "Enter your city's name :";
    getline(cin, city);

    cout << "Enter your college's name :";
    getline(cin, college);

    cout << "Enter your course of study :";
    getline(cin, course);

    cout << "Name:       " << name << endl;
    cout << "Age:        " << age << " years old" << endl;
    cout << "City:       " << city << endl;
    cout << "College:    " << college << endl;
    cout << "Course:     " << course << endl;

    return 0;
}