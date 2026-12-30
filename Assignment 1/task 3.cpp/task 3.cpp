#include <iostream>
using namespace std;

int main() {
    int entryHour = 10;
    int parkedMinutes = 65;
    int hourlyRate = 3000;

    int billedHours = (parkedMinutes + 59) / 60;

    long long baseFee =
        (long long)hourlyRate * billedHours;

    bool isPeak = true;

    long long totalFee;

    if (isPeak)
        totalFee = baseFee * 125 / 100;
    else
        totalFee = baseFee;

    cout << "Entry Hour: " << entryHour << endl;
    cout << "Billed Hours: " << billedHours << endl;
    cout << "Total Fee: " << totalFee << " paise" << endl;

    cout << "Size of int: " << sizeof(int) << endl;
    cout << "Size of long long: " << sizeof(long long) << endl;
    cout << "Size of bool: " << sizeof(bool) << endl;

    return 0;
}