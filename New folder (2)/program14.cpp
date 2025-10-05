#include <iostream>
using namespace std;

int main() {
    double manufacturerGB, actualGB;

    cout << "Enter the hard drive size specified by manufacturer (in GB): ";
    cin >> manufacturerGB;

    actualGB = (manufacturerGB * 1000000000.0) / 1073741824.0;

    cout << "The actual storage capacity is: " << actualGB << " GB" << endl;

return 0;
}