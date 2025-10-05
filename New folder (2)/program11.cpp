#include <iostream>
using namespace std;

int main() {
    float capacity, mpg, miles;

    cout << "Enter the fuel tank capacity (in gallons): ";
    cin >> capacity;

    cout << "Enter miles per gallon: ";
    cin >> mpg;

    miles = capacity * mpg;

    cout << "The automobile can be driven " << miles << " miles without refueling." << endl;
    
    return 0;
}