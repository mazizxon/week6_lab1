#include <iostream>
#include <iomanip>
using namespace std;

bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int reverseNumber(int num) {
    int reversed = 0;
    while (num > 0) {
        reversed = reversed * 10 + (num % 10);
        num = num / 10;
    }
    return reversed;
}

bool isPalindrome(int num) {
    return num == reverseNumber(num);
}

int main() {
    int count = 0;
    int number = 10;

    while (count < 100) {
        if (isPrime(number)) {
            int reversed = reverseNumber(number);

            if (!isPalindrome(number) && isPrime(reversed)) {
                cout << setw(6) << number;
                count++;

                if (count % 10 == 0) {
                    cout << endl;
                }
            }
        }
        number++;
    }

    return 0;
}