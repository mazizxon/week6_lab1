#include <iostream>
#include <cmath>
using namespace std;

double futureInvestmentValue (double investmentAmount, double monthlyInterestRate, int years) {
    double future = 0;
    future = investmentAmount * pow((1+monthlyInterestRate), 12*years);
    return future;
}
int main() {
    for (int i = 1; i <= 12; i++) {
        cout << i << " "<<futureInvestmentValue(1000 , 0.27/12, i) << endl;

    }
    return 0;
}
