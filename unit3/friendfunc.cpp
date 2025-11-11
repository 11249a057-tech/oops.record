#include <iostream>
using namespace std;

class Fruit {
    string name;
    float price;
    float weight;

public:
    void setData(string n, float p, float w) {
        name = n;
        price = p;
        weight = w;
    }

    friend void display(Fruit f);
};

void display(Fruit f) {
    cout << "Fruit Name: " << f.name << endl;
    cout << "Price: $" << f.price << endl;
    cout << "Weight: " << f.weight << " kg" << endl;
}

int main() {
    Fruit f1;
    f1.setData("Apple", 2.5, 1.2);
    display(f1);

    return 0;
}
