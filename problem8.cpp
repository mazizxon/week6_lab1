#include <iostream>
using namespace std;
void maxNum(int num1, int num2, int num3) {
    if(num1 > num2 && num1 > num3) {
        cout << "Maximum: " << num1 << endl;
    } else if (num2 > num1 && num2 > num3) {
        cout << "Maximum: " << num2 << endl;
    } else {
        cout << "Maximum: " << num3 << endl;
    }
}
void minNum(int num1 , int num2, int num3) {
        if(num1 < num2 && num1 < num3) {
            cout << "Minimum: " << num1 << endl;
        } else if (num2 < num1 && num2 < num3) {
            cout << "Minimum: " << num2 << endl;
        } else {
            cout << "Minimum: " << num3 << endl;
        }
    }
int main() {
    int num1, num2, num3;
    cout << "Enter 3 numbers: ";
    cin >> num1 >> num2 >> num3;
    maxNum(num1, num2, num3);
    minNum(num1, num2, num3);
    return 0;
}