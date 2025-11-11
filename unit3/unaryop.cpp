#include <iostream>
using namespace std;

class Counter {
    int count;
public:
    void setCount(int c) { count = c; }
    void showCount() { cout << "Count: " << count << endl; }
    Counter operator++() {
        Counter temp;
        temp.count = ++count;
        return temp;
    }
    Counter operator--() {
        Counter temp;
        temp.count = --count;
        return temp;
    }
};

int main() {
    Counter c1, c2, c3;
    c1.setCount(5);
    c2 = ++c1;
    c3 = --c1;
    c1.showCount();
    c2.showCount();
    c3.showCount();
}
