#include <iostream>
#include <cmath>   // for round()
using namespace std;

int main() {
    const double CARTON_CAPACITY = 3.78;  // liters per carton

    double totalMilk;
    double costPerLiter, profitPerCarton;
    double cartons, totalCost, totalProfit;

    cout << "Enter the total amount of milk produced (in liters): ";
    cin >> totalMilk;

    cout << "Enter the cost of producing one liter of milk: ";
    cin >> costPerLiter;

    cout << "Enter the profit on each carton of milk: ";
    cin >> profitPerCarton;

    // calculate number of cartons needed (rounded to nearest integer)
    cartons = round(totalMilk / CARTON_CAPACITY);

    // calculate total cost and profit
    totalCost = totalMilk * costPerLiter;
    totalProfit = cartons * profitPerCarton;

    cout << "\n----- Milk Production Report -----\n";
    cout << "Total milk produced: " << totalMilk << " liters" << endl;
    cout << "Cartons needed: " << cartons << endl;
    cout << "Cost per liter: $" << costPerLiter << endl;
    cout << "Profit per carton: $" << profitPerCarton << endl;
    cout << "Total production cost: $" << totalCost << endl;
    cout << "Total profit: $" << totalProfit << endl;

    return 0;
}