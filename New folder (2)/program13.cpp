#include <iostream>
using namespace std;

int main() {
    float originalPrice, markupPercent, taxRate;
    float sellingPrice, salesTax, finalPrice;

    cout << "Enter the original price of the item: ";
    cin >> originalPrice;

    cout << "Enter the markup percentage: ";
    cin >> markupPercent;

    cout << "Enter the sales tax rate: ";
    cin >> taxRate;

    // calculate selling price (with markup)
    sellingPrice = originalPrice + (originalPrice * markupPercent / 100);

    // calculate sales tax
    salesTax = sellingPrice * taxRate / 100;

    // calculate final price
    finalPrice = sellingPrice + salesTax;

    // display results
    cout << "Original price: " << originalPrice << endl;
    cout << "Markup percentage: " << markupPercent << "%" << endl;
    cout << "Selling price (with markup): " << sellingPrice << endl;
    cout << "Sales tax rate: " << taxRate << "%" << endl;
    cout << "Sales tax: " << salesTax << endl;
    cout << "Final price: " << finalPrice << endl;

return 0;
}