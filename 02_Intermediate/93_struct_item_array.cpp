/*
Write a C++ program that defines an Item struct (e.g., name, price, quantity)
and stores items in a plain array. Compute and display:
1. The total value of each item (price * quantity)
2. The item with the highest total value
3. The average price across all items
Example
Input:
n = 3
Notebook, 50, 2
Pen, 10, 5
Bag, 600, 1
Output:
Notebook total: 100
Pen total: 50
Bag total: 600
Highest value item: Bag (600)
Average price: 206.667
*/

#include <iostream>
#include <string>
using namespace std;

struct Item
{
    string name;
    double price;
    int quantity;
};

int main()
{
    int n;

    cout << "Enter number of items: ";
    cin >> n;
    cin.ignore();

    Item items[n]; // Struct Plain Array

    // Input all items
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter name of item " << i + 1 << ": ";
        getline(cin, items[i].name);

        cout << "Enter price: ";
        cin >> items[i].price;

        cout << "Enter quantity: ";
        cin >> items[i].quantity;

        cin.ignore(); // To remove the leftover newline (\n) from the input buffer.Without it one of the entries will get skipped.
    }

    double highestValue = 0;
    double priceSum = 0;
    int highestIndex = 0;

    // Calculate total value of each item
    cout << "\n--- Item Details ---\n";

    for (int i = 0; i < n; i++)
    {
        double total = items[i].price * items[i].quantity;

        cout << items[i].name << " total: " << total << endl;

        if (total > highestValue)
        {
            highestValue = total;
            highestIndex = i;
        }

        priceSum += items[i].price;
    }

    // Display highest value item
    cout << "\nHighest value item: "
         << items[highestIndex].name
         << " (" << highestValue << ")" << endl;

    // Calculate and display average price
    double averagePrice = priceSum / n;

    cout << "Average price: " << averagePrice << endl;

    return 0;
}
