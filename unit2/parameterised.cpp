#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float width;
    float area;

public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
        area = length * width;
    }

    void displayArea() {
        cout << "Length : " << length << endl;
        cout << "Width  : " << width << endl;
        cout << "Area   : " << area << endl;
    }
};

int main() {
    Rectangle rect1(10.5, 6.2);
    rect1.displayArea();
    return 0;
}
