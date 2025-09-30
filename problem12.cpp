#include <iostream>
using namespace std;

int cubeOfDigits(int n) {
    int total = 0;
    while(n > 0) {
        int d = n % 10;
        total += d * d * d;
        n /= 10;
    }
    return total;
}

void isArmstrong(int sum, int num) {
    if(sum == num)
        cout << num << " is Armstrong" << endl;
    else
        cout << num << " is not Armstrong" << endl;
}

int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;

    isArmstrong(cubeOfDigits(num), num);
    return 0;
}