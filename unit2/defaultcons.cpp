#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    float price;

public:
    Car() {
        brand = "Toyota";
        price = 500000.0;
    }

    void displayDetails() {
        cout << "Car Brand : " << brand << endl;
        cout << "Car Price : ₹" << price << endl;
    }
};

int main() {
    Car car1;
    car1.displayDetails();
    return 0;
}
