#include <iostream>
using namespace std;

int main() {
    int m = 4, n = 6;

    cout << m + n * 3 << " ";
    cout << (m + n) * 3 << endl;

    int p = ++m + n--;

    cout << p << " " << m << " " << n << endl;

    cout << 17 / 4 << " ";
    cout << 17 % 4 << endl;

    int entryHour = 10;
    int parkedMinutes = 65;

    long long baseFee =
        3000LL * ((parkedMinutes + 59) / 60);

    bool isPeak =
        (entryHour >= 9 && entryHour < 11) ||
        (entryHour >= 18 && entryHour < 21);

    long long totalFee =
        isPeak ? baseFee * 125 / 100 : baseFee;

    cout << "Total Fee: " << totalFee << " paise" << endl;

    return 0;
}