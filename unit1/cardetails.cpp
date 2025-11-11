#include <iostream>
#include <string>
using namespace std;
class Car {
private:
    string model;
    string company;
    float price;
public:
    void inputDetails(string m, string c, float p) {
        model = m;
        company = c;
        price = p;
    }
    void displayDetails() {
        cout << "---------------------------------" << endl;
        cout << "Car Company : " << company << endl;
        cout << "Car Model   : " << model << endl;
        cout << "Price       : ₹" << price << endl;
        cout << "---------------------------------" << endl;
    }
};
int main() {
    Car car1, car2, car3;
    car1.inputDetails("Model S", "Tesla", 9500000);
    car2.inputDetails("Fortuner", "Toyota", 4200000);
    car3.inputDetails("Swift", "Maruti Suzuki", 850000);
    cout << "\n--- Car 1 ---" << endl;
    car1.displayDetails();

    cout << "\n--- Car 2 ---" << endl;
    car2.displayDetails();

    cout << "\n--- Car 3 ---" << endl;
    car3.displayDetails();
    return 0;
}
