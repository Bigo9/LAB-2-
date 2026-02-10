#include <iostream>
using namespace std;

int main() 
{
    const double TAX_RATE = 0.075;
    double price;
    double tax;
    double total;

    cout << "Enter the price of the item: ";
    cin >> price;

    tax = price * TAX_RATE;
    total = price + tax;

    cout << "Original Price: $" << price << endl;
    cout << "Sales Tax: $" << total << endl;
     
    return 0;
    
}