#include <iostream>
using namespace std;

int main() {
    double fixedCommission, percentCommission;
    double cost, minAdded, maxAdded;
    double minSellingPrice, maxSellingPrice;
    double minCommission, maxCommission;

    // Input values
    cout << "Enter the fixed commission: ";
    cin >> fixedCommission;

    cout << "Enter the percentage of commission: ";
    cin >> percentCommission;

    cout << "Enter the purchasing cost of the car: ";
    cin >> cost;

    cout << "Enter the minimum amount to be added: ";
    cin >> minAdded;

    cout << "Enter the maximum amount to be added: ";
    cin >> maxAdded;

    // Calculate min and max selling price
    minSellingPrice = cost + minAdded;
    maxSellingPrice = cost + maxAdded;

    // Calculate commissions
    minCommission = fixedCommission + (percentCommission / 100.0) * (minSellingPrice - cost);
    maxCommission = fixedCommission + (percentCommission / 100.0) * (maxSellingPrice - cost);

    // Output results
    cout << "\nMinimum selling price: $" << minSellingPrice << endl;
    cout << "Maximum selling price: $" << maxSellingPrice << endl;
    cout << "Minimum commission: $" << minCommission << endl;
    cout << "Maximum commission: $" << maxCommission << endl;

    return 0;
}