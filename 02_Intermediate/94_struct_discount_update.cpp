/*
Write a C++ program that defines an Item struct (name, price, quantity),
stores items in a plain array, and passes the array to a helper function
applyDiscount(Item items[], int n, double threshold, double discountPercent).
For every item whose price is greater than or equal to threshold, reduce its
price by discountPercent (clamping price to >= 0). Then print each item's
updated price and total value (price * quantity).
Example
Input:
n = 3
Notebook, 50, 2
Pen, 10, 5
Bag, 600, 1
threshold = 100, discountPercent = 10

Output:
Notebook: price 50, total 100
Pen: price 10, total 50
Bag: price 540, total 540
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
void applyDiscount(Item items[], int n, double threshold, double discountPercent);

int main()
{
    int n;
    cout << "Enter the number of Items : ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid number of Items  ";
        return 0;
    }

    double threshold, discountPercent;
    cout << "Please Enter the Threshold : ";
    cin >> threshold;
    cout << "Please Enter the Discount Percentage : ";
    cin >> discountPercent;

    cin.ignore();

    Item items[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter name of item " << i + 1 << ": ";
        getline(cin, items[i].name);

        cout << "Enter price: ";
        cin >> items[i].price;

        cout << "Enter quantity: ";
        cin >> items[i].quantity;

        cin.ignore();
    }

    applyDiscount(items, n, threshold, discountPercent);

    cout << "\n-----Output----\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Item " << i + 1 << "\n";
        cout << "Name of item : " << items[i].name << "\n ";

        cout << "Price           : " << items[i].price << "\n";

        cout << "Total           : " << items[i].price * items[i].quantity << "\n";
    }

    return 0;
}
void applyDiscount(Item items[], int n, double threshold, double discountPercent)
{
    for (int i = 0; i < n; i++)
    {
        if (items[i].price >= threshold)
        {
            items[i].price = items[i].price - items[i].price * (discountPercent / 100);
        }
        if (items[i].price < 0)
        {
            items[i].price = 0;
        }
    }
}
