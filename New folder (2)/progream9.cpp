#include <iostream>
using namespace std;

int main() {
    float s1, s2, s3, s4, s5, average;

    cout << "Enter 5 test scores:\n";
    cin >> s1 >> s2 >> s3 >> s4 >> s5;

    average = (s1 + s2 + s3 + s4 + s5) / 5;

    cout << "Average score = " << average << endl;
return 0;
}