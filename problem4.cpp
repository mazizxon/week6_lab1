#include <iostream>
using namespace std;
void fun(double r) {
    cout << "Circumference: " << 2 * 3.14 * r << endl;
    cout << "Area: " << 3.14 * r * r << endl;
}
void fun(double a, double b) {
    cout << "Perimeter: " << 2 * (a + b) << endl;
    cout << "Area: " << a * b << endl;
}

int main() {
    double radius, x, y;

    cout << "Enter radius: ";
    cin >> radius;
    fun(radius);

    cout << "Enter rectangle sides: ";
    cin >> x >> y;
    fun(x, y);

    return 0;
}