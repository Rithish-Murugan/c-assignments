#include <iostream>
using namespace std;

class RateTable {
public:
    long long calculateFee(int vehicle, int minutes, int hour) {
        int rate;

        switch (vehicle) {
            case 1: rate = 1500; break;
            case 2: rate = 3000; break;
            case 3: rate = 6000; break;
            default: return -1;
        }

        if (minutes <= 0 || hour < 0 || hour > 23)
            return -1;

        int hours = (minutes + 59) / 60;

        long long fee = (long long)rate * hours;

        if ((hour >= 9 && hour < 11) ||
            (hour >= 18 && hour < 21)) {
            fee = fee * 125 / 100;
        }

        return fee;
    }
};

class Wallet {
private:
    long long balance;

public:
    Wallet(long long amount) {
        balance = amount;
    }

    bool pay(long long fee) {
        if (fee < 0 || balance - fee < 10000)
            return false;

        balance -= fee;
        return true;
    }

    long long getBalance() {
        return balance;
    }
};

int main() {
    RateTable rate;
    Wallet wallet(30000);

    long long fee = rate.calculateFee(2, 65, 10);

    cout << "Calculated Fee: " << fee << " paise" << endl;

    if (wallet.pay(fee))
        cout << "Payment Successful" << endl;
    else
        cout << "Payment Denied" << endl;

    cout << "Remaining Balance: "
         << wallet.getBalance() << " paise" << endl;

    return 0;
}