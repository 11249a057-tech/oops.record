#include <iostream>
using namespace std;

class ElectricityBill {
private:
    int units;
    float bill;

public:
    ElectricityBill(int u) {
        units = u;
        bill = 0.0;
    }
    void calculateBill() {
        if (units <= 100) {
            bill = units * 3;
        } else if (units <= 300) {
            bill = (100 * 3) + ((units - 100) * 5);
        } else {
            bill = (100 * 3) + (200 * 5) + ((units - 300) * 7); // ₹7 per unit for above 300 units
        }
        float fixedCharges = 50.0;
        bill += fixedCharges;
        float tax = 0.18 * bill;
        bill += tax;
    }
    void displayBill() {
        cout << "Total electricity bill for " << units << " units is: ₹" << bill << endl;
    }
};
int main() {
    int units;
    cout << "Enter the number of units consumed: ";
    cin >> units;

    // Create an object of the ElectricityBill class
    ElectricityBill eb(units);
    eb.calculateBill();
    eb.displayBill();

    return 0;
}
