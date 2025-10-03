#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t currentTime = time(0);

    // Convert to string format
    char* dateTimeString = ctime(&currentTime);

    cout << "Current date and time is " << dateTimeString;

    return 0;
}