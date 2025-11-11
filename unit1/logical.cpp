#include <iostream>
using namespace std;

int main() {
    bool a = true, b = false;

    cout << (a && b) << endl; // 0
    cout << (a || b) << endl; // 1
    cout << (!a) << endl;     // 0

    return 0;
}
