#include <iostream>
using namespace std;

int main() {
    int vehicle = 2;
    int rate;

    switch (vehicle) {
        case 1:
            rate = 1500;
            break;

        case 2:
            rate = 3000;
            break;

        case 3:
            rate = 6000;
            break;

        default:
            cout << "Invalid Vehicle";
            return 0;
    }

    int entryHour = 10;
    int minutes = 65;

    if (minutes <= 0) {
        cout << "Invalid Parking Time";
        return 0;
    }

    int hours = (minutes + 59) / 60;

    long long fee = (long long)rate * hours;

    if ((entryHour >= 9 && entryHour < 11) ||
        (entryHour >= 18 && entryHour < 21)) {
        fee = fee * 125 / 100;
    }

    cout << "Parking Fee: " << fee << " paise" << endl;

    return 0;
}