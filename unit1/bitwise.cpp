#include <iostream>
using namespace std;

int main() {
    unsigned int a = 5;  // 0101 in binary
    unsigned int b = 9;  // 1001 in binary

    cout << "a = " << a << ", b = " << b << endl;

    // Bitwise AND
    cout << "a & b = " << (a & b) << endl;  // 0101 & 1001 = 0001 -> 1

    // Bitwise OR
    cout << "a | b = " << (a | b) << endl;  // 0101 | 1001 = 1101 -> 13

    // Bitwise XOR
    cout << "a ^ b = " << (a ^ b) << endl;  // 0101 ^ 1001 = 1100 -> 12

    // Bitwise NOT
    cout << "~a = " << (~a) << endl;        // ~0101 = 1010 (in 32-bit signed int, it's -6)

    // Left shift
    cout << "a << 1 = " << (a << 1) << endl; // 0101 << 1 = 1010 -> 10

    // Right shift
    cout << "b >> 1 = " << (b >> 1) << endl; // 1001 >> 1 = 0100 -> 4

    return 0;
}
