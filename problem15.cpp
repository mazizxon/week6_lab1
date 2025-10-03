#include <iostream>
using namespace std;

void printASCII(char ch1, char ch2, int numberPerLine) {
    int lineCount = 0;

    for (char c = ch1; c <= ch2; c++) {
        cout << (int)c << " ";
        lineCount++;

        if (lineCount >= numberPerLine) {
            cout << endl;
            lineCount = 0;
        }
    }

    if (lineCount > 0) {
        cout << endl;
    }
}

int main() {
    printASCII('a', 'm', 6);
    return 0;
}