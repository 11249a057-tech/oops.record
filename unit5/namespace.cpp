#include <iostream>
using namespace std;

namespace MyNamespace {
    void displayMessage() {
        cout << "Hello from MyNamespace!" << endl;
    }

    int addNumbers(int a, int b) {
        return a + b;
    }
}

int main() {
    MyNamespace::displayMessage();
    cout << "Sum: " << MyNamespace::addNumbers(10, 20) << endl;

    using namespace MyNamespace;
    displayMessage();
    cout << "Sum using 'using namespace': " << addNumbers(5, 7) << endl;

    return 0;
}
