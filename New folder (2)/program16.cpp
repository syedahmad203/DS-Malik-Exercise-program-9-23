#include <iostream>
#include <cmath>   // for round()
using namespace std;

int main() {
    const double CARTON_CAPACITY = 3.78;   // liters per carton
    const double COST_PER_LITER = 0.38;    // dollars
    const double PROFIT_PER_CARTON = 0.27; // dollars

    double totalMilk, cartons, cost, profit;

    cout << "Enter the total amount of milk produced (in liters): ";
    cin >> totalMilk;

    // calculate number of cartons needed (rounded to nearest integer)
    cartons = round(totalMilk / CARTON_CAPACITY);

    // calculate total cost and profit
    cost = totalMilk * COST_PER_LITER;
    profit = cartons * PROFIT_PER_CARTON;

    cout << "\n----- Milk Production Report -----\n";
    cout << "Total milk produced: " << totalMilk << " liters" << endl;
    cout << "Cartons needed: " << cartons << endl;
    cout << "Cost of producing milk: $" << cost << endl;
    cout << "Profit from milk: $" << profit << endl;

return 0;
}