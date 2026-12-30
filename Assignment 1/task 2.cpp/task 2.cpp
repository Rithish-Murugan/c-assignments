#include <iostream>
using namespace std;

enum class VehicleType {
    Bike, Car, Bus
};

constexpr int BIKE_RATE = 1500;
constexpr int CAR_RATE = 3000;
constexpr int BUS_RATE = 6000;
constexpr int PEAK_SURCHARGE = 25;

int main() {
    VehicleType vehicle = VehicleType::Car;

    int rate = 0;

    switch (vehicle) {
        case VehicleType::Bike:
            rate = BIKE_RATE;
            break;

        case VehicleType::Car:
            rate = CAR_RATE;
            break;

        case VehicleType::Bus:
            rate = BUS_RATE;
            break;
    }

    cout << "Hourly Rate: " << rate << " paise" << endl;
    cout << "Peak Surcharge: "
         << PEAK_SURCHARGE << "%" << endl;

    return 0;
}