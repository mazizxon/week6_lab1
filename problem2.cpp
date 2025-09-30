#include <iostream>
using namespace std;

double Acceleration(double v1, double v2, double t) {
    double acceleration = (v2 - v1) / t;
    return acceleration;
}

int main() {
    double velocity1, velocity2, time;

    cout << "Enter first velocity: ";
    cin >> velocity1;

    cout << "Enter second velocity: ";
    cin >> velocity2;

    cout << "Enter time: ";
    cin >> time;

    double answer = Acceleration(velocity1, velocity2, time);

    cout << "Acceleration = " << answer << endl;

    return 0;
}