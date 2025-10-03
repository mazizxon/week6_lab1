#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int original = num;
    int reverse = 0;

    while (num > 0) {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    return original == reverse;
}

int main() {
    int count = 0;
    int number = 2;

    while (count < 50) {
        if (isPalindrome(number)) {
            cout << number << " ";
            count++;

            if (count % 5 == 0) {
                cout << endl;
            }
        }
        number += 2;
    }

    return 0;
}