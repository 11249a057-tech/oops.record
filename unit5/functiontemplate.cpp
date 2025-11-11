#include <iostream>
using namespace std;

template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Max of 10 and 20: " << maximum(10, 20) << endl;
    cout << "Max of 5.5 and 2.5: " << maximum(5.5, 2.5) << endl;
    cout << "Max of 'A' and 'Z': " << maximum('A', 'Z') << endl;

    return 0;
}
