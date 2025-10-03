#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int d1, d2, sum;

    d1 = rand() % 6 + 1;
    d2 = rand() % 6 + 1;
    sum = d1 + d2;
    cout << "You rolled " << d1 << " + " << d2 << " = " << sum << endl;

    if (sum == 7 || sum == 11) cout << "You win" << endl;
    else if (sum == 2 || sum == 3 || sum == 12) cout << "You lose" << endl;
    else {
        int point = sum;
        cout << "point is " << point << endl;

        do {
            d1 = rand() % 6 + 1;
            d2 = rand() % 6 + 1;
            sum = d1 + d2;
            cout << "You rolled " << d1 << " + " << d2 << " = " << sum << endl;
        } while (sum != point && sum != 7);

        if (sum == point) cout << "You win" << endl;
        else cout << "You lose" << endl;
    }

    return 0;
}