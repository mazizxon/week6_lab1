#include <iostream>
using namespace std;

string convertMillis(long millis) {
    long second = millis / 1000;
    long minutes = second / 60;
    long hours = minutes / 60;
    return to_string(hours)+":"+to_string(minutes%60)+":"+to_string(second%60);
}

int main() {
    long milliseconds;
    cout << "Enter milliseconds: ";
    cin >> milliseconds;

    string time = convertMillis(milliseconds);
    cout << time << endl;
    return 0;
}