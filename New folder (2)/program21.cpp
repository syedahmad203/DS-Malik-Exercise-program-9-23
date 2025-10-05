#include <iostream>
using namespace std;

int main() {
    double M1, M2, d;
    double k = 6.67e-8;   // gravitational constant

    cout << "Enter mass of first body (grams): ";
    cin >> M1;

    cout << "Enter mass of second body (grams): ";
    cin >> M2;

    cout << "Enter distance between the bodies (cm): ";
    cin >> d;

    double F = (k * M1 * M2) / (d * d);

    cout << "\nForce between the bodies = " << F << " dynes" << endl;

    return 0;
}