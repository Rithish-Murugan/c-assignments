#include <iostream>
using namespace std;

long long calculateFee(int rate, int hour, int minutes) {
    int hours = (minutes + 59) / 60;

    long long fee = (long long)rate * hours;

    bool peak =
        (hour >= 9 && hour < 11) ||
        (hour >= 18 && hour < 21);

    if (peak)
        fee = fee * 125 / 100;

    return fee;
}

int main() {
    cout << "Test 1: Bike, 8 AM, 60 minutes" << endl;
    cout << calculateFee(1500, 8, 60) << " paise" << endl;

    cout << "\nTest 2: Car, 9 AM, 61 minutes" << endl;
    cout << calculateFee(3000, 9, 61) << " paise" << endl;

    cout << "\nTest 3: Bus, 11 AM, 60 minutes" << endl;
    cout << calculateFee(6000, 11, 60) << " paise" << endl;

    cout << "\nTest 4: Car, 6 PM, 60 minutes" << endl;
    cout << calculateFee(3000, 18, 60) << " paise" << endl;

    return 0;
}