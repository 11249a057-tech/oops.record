#include <iostream>
using namespace std;

int main() {
    int x = 5;
    
    cout << "x++ = " << x++ << endl; // prints 5, then x=6
    cout << "++x = " << ++x << endl; // x=7, prints 7

    cout << "x-- = " << x-- << endl; // prints 7, then x=6
    cout << "--x = " << --x << endl; // x=5, prints 5

    return 0;
}
