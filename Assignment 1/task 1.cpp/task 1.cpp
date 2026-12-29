#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string plateNumber;
    string vehicleType;

    Vehicle(string plate, string type) {
        plateNumber = plate;
        vehicleType = type;
    }
};

class Wallet {
public:
    long long balance;

    Wallet(long long amount) {
        balance = amount;
    }

    void displayBalance() {
        cout << "Wallet Balance: Rs." << balance / 100 << endl;
    }
};

int main() {
    Vehicle v("TN01AB1234", "Car");
    Wallet w(30000);

    cout << "Vehicle Number: " << v.plateNumber << endl;
    cout << "Vehicle Type: " << v.vehicleType << endl;

    w.displayBalance();

    return 0;
}