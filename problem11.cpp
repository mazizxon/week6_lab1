#include <iostream>
using namespace std;

void displayEven(int n) {
    cout << "Even digits: ";
    if(n < 0) n = -n;

    while(n > 0) {
        int digit = n % 10;
        if(digit % 2 == 0)
            cout << digit << " ";
        n = n / 10;
    }
    cout << endl;
}

int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;
    displayEven(num);
    return 0;
}