#include <iostream>
using namespace std;

int main() {
    int x = 10;

    x += 5; // x = 15
    cout << "x += 5: " << x << endl;

    x *= 2; // x = 30
    cout << "x *= 2: " << x << endl;

    x %= 7; // x = 2
    cout << "x %= 7: " << x << endl;

    return 0;
}
