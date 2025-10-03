#include <iostream>
#include <cmath>
using namespace std;

double area(int n, double side) {
    return (n * side * side) / (4 * tan(3.14159 / n));
}

int main() {
    int n;
    double s;

    cout << "Enter the number of sides: ";
    cin >> n;
    cout << "Enter the side: ";
    cin >> s;

    double polygonArea = area(n, s);
    cout << "The area of the polygon is " << polygonArea << endl;

    return 0;
}