#include <iostream>
using namespace std;

class Personal {
public:
    string name;
    void setName(string n) { name = n; }
    void showName() { cout << "Name: " << name << endl; }
};

class Academic {
public:
    int roll;
    void setRoll(int r) { roll = r; }
    void showRoll() { cout << "Roll: " << roll << endl; }
};

class Marks {
public:
    int mark1, mark2;
    void setMarks(int m1, int m2) { mark1 = m1; mark2 = m2; }
    void showMarks() { cout << "Mark1: " << mark1 << ", Mark2: " << mark2 << endl; }
    int total() { return mark1 + mark2; }
};

class Student : public Personal, public Academic, public Marks {
public:
    void showStudent() {
        showName();
        showRoll();
        showMarks();
        cout << "Total Marks: " << total() << endl;
    }
};

int main() {
    Student s;
    s.setName("vishnu");
    s.setRoll(101);
    s.setMarks(85, 90);
    s.showStudent();
}
