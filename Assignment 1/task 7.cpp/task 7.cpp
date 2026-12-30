#include <iostream>
using namespace std;

class Wallet {
private:
    long long balance;

public:
    Wallet(long long amount) {
        balance = amount;
    }

    bool deduct(long long fee) {
        if (balance - fee >= 10000) {
            balance = balance - fee;
            return true;
        }
        return false;
    }

    void display() {
        cout << "Remaining Balance: "
             << balance << " paise" << endl;
    }
};

int main() {
    Wallet w(30000);

    long long fee = 7500;

    if (w.deduct(fee))
        cout << "Payment Successful" << endl;
    else
        cout << "Payment Denied" << endl;

    w.display();

    return 0;
}