#include <iostream>
using namespace std;

int main() {
    double payRate;        // hourly pay
    double hoursPerWeek;   // hours worked each week
    double grossIncome, netIncome;
    double clothes, supplies, bonds, parentsBonds;

    const double TAX_RATE = 0.14;       // 14% tax
    const double CLOTHES_RATE = 0.10;   // 10% for clothes
    const double SUPPLIES_RATE = 0.01;  // 1% for supplies
    const double BONDS_RATE = 0.25;     // 25% of remaining money
    const int WEEKS = 5;                // total weeks of work

    // Input from user
    cout << "Enter your hourly pay rate: ";
    cin >> payRate;

    cout << "Enter the number of hours you worked each week: ";
    cin >> hoursPerWeek;

    // Step 1: Calculate gross income (before tax)
    grossIncome = payRate * hoursPerWeek * WEEKS;

    // Step 2: Subtract tax
    netIncome = grossIncome * (1 - TAX_RATE);

    // Step 3: Spending
    clothes = netIncome * CLOTHES_RATE;
    supplies = netIncome * SUPPLIES_RATE;

    // Remaining money after clothes and supplies
    double remaining = netIncome - (clothes + supplies);

    // Step 4: Savings bonds
    bonds = remaining * BONDS_RATE;

    // Step 5: Parents add $0.50 for every $1
    parentsBonds = bonds * 0.50;

    // Output results
    cout << "\n----- Summer Job Income Report -----\n";
    cout << "Gross income (before tax): $" << grossIncome << endl;
    cout << "Net income (after 14% tax): $" << netIncome << endl;
    cout << "Money spent on clothes and accessories: $" << clothes << endl;
    cout << "Money spent on school supplies: $" << supplies << endl;
    cout << "Money spent on savings bonds: $" << bonds << endl;
    cout << "Money parents spend on additional bonds: $" << parentsBonds << endl;

    return 0;
}