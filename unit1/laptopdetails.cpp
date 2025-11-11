#include <iostream>
#include <string>
using namespace std;
class Laptop {
private:
    string brand;
    string model;
    int ram;      
    int storage;      
    float price; 
public:
    void inputDetails(string b, string m, int r, int s, float p) {
        brand = b;
        model = m;
        ram = r;
        storage = s;
        price = p;
    }
    void displayDetails() {
        cout << "----------------------------------------" << endl;
        cout << "Laptop Details:" << endl;
        cout << "Brand:   " << brand << endl;
        cout << "Model:   " << model << endl;
        cout << "RAM:     " << ram << " GB" << endl;
        cout << "Storage: " << storage << " GB" << endl;
        cout << "Price:   ₹" << price << endl;
        cout << "----------------------------------------" << endl;
    }
};
int main() {
    Laptop laptop1, laptop2;
    laptop1.inputDetails("Dell", "Inspiron 15", 8, 512, 58999.99);
    laptop2.inputDetails("HP", "Pavilion x360", 16, 1024, 84999.50);
    cout << "\n--- Laptop 1 ---" << endl;
    laptop1.displayDetails();
    cout << "\n--- Laptop 2 ---" << endl;
    laptop2.displayDetails();
    return 0;
}
