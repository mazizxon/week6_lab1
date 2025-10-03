#include <iostream>
using namespace std;

void displaySortedNumber(double a, double b, double c) {
    if (a > b) {
        double num = a;
        a = b;
        b = num;
    }
    if (b > c) {
        double num = b;
        b = c;
        c = num;
    }
    if (a > c) {
        double num = a;
        a = c;
        c = num;
    }

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double x, y, z;

    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    displaySortedNumber(x, y, z);

    return 0;
}