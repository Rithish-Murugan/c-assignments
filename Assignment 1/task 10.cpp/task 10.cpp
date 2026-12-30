#include <iostream>
using namespace std;

int main() {
    long long fee = 1870;

    int sessions[] = {2000, 100000, 1500000};

    for (int i = 0; i < 3; i++) {
        long long total = fee * sessions[i];

        cout << "Number of Sessions: "
             << sessions[i] << endl;

        cout << "Expected Total: "
             << total << " paise" << endl;

        cout << "Total in Rupees: Rs."
             << total / 100.0 << endl;

        cout << "------------------------" << endl;
    }

    return 0;
}