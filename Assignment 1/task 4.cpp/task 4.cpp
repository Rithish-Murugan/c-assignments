#include <iostream>
using namespace std;

int main() {
    int hourlyRate = 3000;
    int hours = 2;

    long long baseFee =
        static_cast<long long>(hourlyRate) * hours;

    int surcharge = 25;

    long long extraFee =
        baseFee * surcharge / 100;

    long long finalFee = baseFee + extraFee;

    cout << "Base Fee: " << baseFee << " paise" << endl;
    cout << "Extra Fee: " << extraFee << " paise" << endl;
    cout << "Final Fee: " << finalFee << " paise" << endl;

    return 0;
}