#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    int vehicle, entryHour, minutes;

    cout << "Enter Vehicle (1-Bike, 2-Car, 3-Bus): ";
    while (!(cin >> vehicle) || vehicle < 1 || vehicle > 3) {
        cout << "Invalid vehicle. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter Entry Hour (0-23): ";
    while (!(cin >> entryHour) || entryHour < 0 || entryHour > 23) {
        cout << "Invalid hour. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter Parking Minutes: ";
    while (!(cin >> minutes) || minutes <= 0) {
        cout << "Invalid minutes. Enter again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    int rate;

    if (vehicle == 1)
        rate = 1500;
    else if (vehicle == 2)
        rate = 3000;
    else
        rate = 6000;

    int hours = (minutes + 59) / 60;
    long long fee = (long long)rate * hours;

    bool peak =
        (entryHour >= 9 && entryHour < 11) ||
        (entryHour >= 18 && entryHour < 21);

    if (peak)
        fee = fee * 125 / 100;

    cout << "\n------ PARKING RECEIPT ------" << endl;
    cout << "Vehicle: " << vehicle << endl;
    cout << "Entry Hour: " << entryHour << endl;
    cout << "Parking Minutes: " << minutes << endl;
    cout << "Parking Fee: Rs."
         << fixed << setprecision(2) << fee / 100.0 << endl;

    return 0;
}