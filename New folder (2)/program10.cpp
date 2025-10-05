#include <iostream>
#include <cmath>   
using namespace std;

int main() {
    float n1, n2, n3, n4, n5, sum;
    int rounded;

    cout << "Enter 5 decimal numbers:";
    cin >> n1 >> n2 >> n3 >> n4 >> n5;

    sum = n1 + n2 + n3 + n4 + n5;
    rounded = round(sum);  

    cout << "The sum rounded to nearest integer is: " << rounded << endl;
    return 0;
}