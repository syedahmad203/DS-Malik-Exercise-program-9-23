#include <iostream>
using namespace std;

int main() {
    int shares;
    double purchasePrice, sellingPrice;
    double amountInvested, purchaseCharge, sellingCharge;
    double totalServiceCharges, amountReceived, gainOrLoss;

    const double SERVICE_RATE = 0.015;  // 1.5%

    // Input
    cout << "Enter the number of shares sold: ";
    cin >> shares;

    cout << "Enter the purchase price per share: ";
    cin >> purchasePrice;

    cout << "Enter the selling price per share: ";
    cin >> sellingPrice;

    // Step 1: Calculate total amounts
    amountInvested = shares * purchasePrice;
    purchaseCharge = amountInvested * SERVICE_RATE;

    amountReceived = shares * sellingPrice;
    sellingCharge = amountReceived * SERVICE_RATE;

    totalServiceCharges = purchaseCharge + sellingCharge;

    // Step 2: Calculate gain or loss
    gainOrLoss = (amountReceived - sellingCharge) - (amountInvested + purchaseCharge);

    // Output results
    cout << "\n----- Stock Transaction Report -----\n";
    cout << "Amount invested: $" << amountInvested << endl;
    cout << "Total service charges (buy + sell): $" << totalServiceCharges << endl;
    cout << "Amount received after selling: $" << (amountReceived - sellingCharge) << endl;

    if (gainOrLoss > 0)
        cout << "You gained: $" << gainOrLoss << endl;
    else if (gainOrLoss < 0)
        cout << "You lost: $" << -gainOrLoss << endl;
    else
        cout << "No gain or loss on this investment." << endl;

    return 0;
}