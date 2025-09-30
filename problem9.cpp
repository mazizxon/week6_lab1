#include <iostream>
using namespace std;

void sum(double a, double b) {
    cout << a << " + " << b << " = " << a + b << endl;
}

void subtract(double a, double b) {
    cout << a << " - " << b << " = " << a - b << endl;
}

void product(double a, double b) {
    cout << a << " * " << b << " = " << a * b << endl;
}

void division(double a, double b) {
    if(b == 0)
        cout << "Cannot divide by zero!" << endl;
    else
        cout << a << " / " << b << " = " << a / b << endl;
}

int main() {
    double x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    sum(x, y);
    subtract(x, y);
    product(x, y);
    division(x, y);

    return 0;
}