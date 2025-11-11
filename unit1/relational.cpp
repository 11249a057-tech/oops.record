#include <iostream>
using namespace std;

int main() {
    int x = 5, y = 10;

    cout << (x == y) << endl; // 0 (false)
    cout << (x != y) << endl; // 1 (true)
    cout << (x > y) << endl;  // 0
    cout << (x < y) << endl;  // 1
    cout << (x >= y) << endl; // 0
    cout << (x <= y) << endl; // 1

    return 0;
}
