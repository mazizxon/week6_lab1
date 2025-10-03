#include <iostream>
using namespace std;

void printMatrix(int n) {
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            int num = rand() % 1001;
            cout << num << " ";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printMatrix(n);

    return 0;
}