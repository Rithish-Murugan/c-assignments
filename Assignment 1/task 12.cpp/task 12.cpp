#include <iostream>
using namespace std;

int main() {
    int vehicle = 4; // 4 = Electric Vehicle
    int minutes = 120;
    int hour = 10;

    bool weekend = true;
    bool monthlyPermit = false;

    int rate;

    switch (vehicle) {
        case 1: rate = 1500; break;
        case 2: rate = 3000; break;
        case 3: rate = 6000; break;
        case 4: rate = 2000; break;
        default:
            cout << "Invalid Vehicle";
            return 0;
    }

    long long fee = 0;

    if (monthlyPermit) {
        fee = 0;
    } else {
        int hours = (minutes + 59) / 60;
        fee = (long long)rate * hours;

        if (weekend) {
            fee = fee * 85 / 100;
        }
        else if ((hour >= 9 && hour < 11) ||
                 (hour >= 18 && hour < 21)) {
            fee = fee * 125 / 100;
        }
    }

    cout << "Vehicle Rate: " << rate << " paise" << endl;
    cout << "Weekend: " << (weekend ? "Yes" : "No") << endl;
    cout << "Monthly Permit: "
         << (monthlyPermit ? "Yes" : "No") << endl;
    cout << "Final Parking Fee: " << fee << " paise" << endl;

    return 0;
}