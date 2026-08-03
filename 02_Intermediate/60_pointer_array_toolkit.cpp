/*Program 60 - Pointer Array Toolkit
Objective : Create a menu-driven program that performs operations on a dynamically allocated array using pointers.
You'll use:
 ✅ new
 ✅ delete[]
 ✅ Pointer arithmetic
 ✅ Pointer traversal
 ✅ Functions
 ✅ Arrays
Requirements
Create these functions:
 void inputArray(int *ptr, int size);
 void displayArray(int *ptr, int size);
 int sumArray(int *ptr, int size);
 int largestElement(int *ptr, int size);

Main Program
Ask the user: Enter size,Allocate memory,int *ptr = new int[size];
Call: inputArray(ptr, size);
Then display this menu:
 ===== MENU =====

 1. Display Array
 2. Sum of Array
 3. Largest Element
 4. Exit

Use a switch statement.

Example:
If user presses 1
↓
Display the array.

If user presses 2
↓
Print the sum.

If user presses 3
↓
Print the largest element.

If user presses 4
↓
Exit.

Finally: delete[] ptr;
Example
Enter size:
5

Enter elements:
10 20 30 40 50

===== MENU =====

1.Display
2.Sum
3.Largest
4.Exit

Choice: 2
Sum = 150

Rules
Inside your functions: ❌ Don't use arr[i]
Use only:*ptr;ptr++ or *(ptr + i)*/
#include <iostream>
using namespace std;

void inputArray(int *ptr, int size)
{
    for (int x = 0; x < size; x++)
    {
        cin >> *(ptr + x);
    }
}

void displayArray(int *ptr, int size)
{
    cout << "The Array entered is : ";
    for (int x = 0; x < size; x++)
    {
        cout << *(ptr + x) << " ";
    }
}
int sumArray(int *ptr, int size)
{
    int sum = 0;
    for (int x = 0; x < size; x++)
    {
        sum += *ptr;
        ptr++;
    }
    return sum;
}
int largestElement(int *ptr, int size)
{
    int largest = *ptr;

    for (int x = 1; x < size; x++)
    {

        if (*(ptr + x) > largest)
        {
            largest = *(ptr + x);
        }
    }

    return largest;
}
int main()
{
    int size;
    int choice;
    cout << "Enter the size of the array : ";
    cin >> size;

    int *ptr = new int[size];
    cout << "Enter the elements of the array: ";
    inputArray(ptr, size);

    do
    {

        cout << "\n===== MENU =====\n";
        cout << "1. Display Array\n";
        cout << "2. Sum of Array\n";
        cout << "3. Largest Element\n";
        cout << "4. Exit\n";
        cout << "Choose the appropriate option(1,2,3 or 4) : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        { // cout << "The Entered Array is : ";
            displayArray(ptr, size);
            cout << "\n";

            break;
        }
        case 2:
        {

            int sum = sumArray(ptr, size);
            cout << "The Sum will be : " << sum;
            cout << "\n";
            break;
        }
        case 3:
        {
            int largest = largestElement(ptr, size);
            cout << "The largest number is : " << largest;
            cout << "\n";
        }
        break;
        case 4:
        {
            cout << "Exiting Program...\n";
            break;
        }

        default:
            cout << "Invalid Choice";
            break;
        }
    } while (choice != 4);

    delete[] ptr;
    return 0;
}