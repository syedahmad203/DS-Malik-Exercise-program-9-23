#include <iostream>
using namespace std;

int main() {
    const double PI = 3.141593;   // named constant
    double radius, area, circumference;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    cout << " Circle Details";
    cout << "Radius: " << radius << endl;
    cout << "PI value used: " << PI << endl;
    cout << "Area of circle: " << area << endl;
    cout << "Circumference of circle: " << circumference << endl;

return 0;
}