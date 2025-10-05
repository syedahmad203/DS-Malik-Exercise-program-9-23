#include <iostream>
using namespace std;

int main() {
    double bagCapacity;
    double metricTon = 2205;

    cout << "Enter the amount of rice a bag can hold (in pounds): ";
    cin >> bagCapacity;

    double bags = metricTon / bagCapacity;

    cout << "Number of bags needed: " << bags << endl;

    return 0;
}