#include <iostream>
using namespace std;

void fun(double r) {
    cout << "Circumference = " << 2 * 3.14 * r << endl;
    cout << "Area = " << 3.14 * r * r << endl;
}

int main() {
    double r;
    cout << "Enter radius: ";
    cin >> r;
    fun(r);
    return 0;
}
