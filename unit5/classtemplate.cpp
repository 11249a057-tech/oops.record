#include <iostream>
using namespace std;

template <class T>
class Sample {
    T a, b;
public:
    void setValues(T x, T y) {
        a = x;
        b = y;
    }
    T add() {
        return a + b;
    }
};

int main() {
    Sample<int> intObj;
    intObj.setValues(10, 20);
    cout << "Integer Addition: " << intObj.add() << endl;

    Sample<float> floatObj;
    floatObj.setValues(5.5, 2.5);
    cout << "Float Addition: " << floatObj.add() << endl;

    return 0;
}
