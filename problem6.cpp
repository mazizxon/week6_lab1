#include <iostream>
using namespace std;

int Factorial(int n = 1) {
    int fact = 1;
    for(int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Factorial of " << num << " = " << Factorial(num) << endl;

    cout << "Factorial with no parameter = " << Factorial() << endl;

    return 0;
}