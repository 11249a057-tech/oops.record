#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks1, marks2, marks3, total, average;

public:
    Student(string n, int r, float m1, float m2, float m3) {
        name = n;
        rollNo = r;
        marks1 = m1;
        marks2 = m2;
        marks3 = m3;
        total = marks1 + marks2 + marks3;
        average = total / 3;
        cout << "Constructor called for " << name << endl;
    }

    void displayResult() {
        cout << "-----------------------------" << endl;
        cout << "Name     : " << name << endl;
        cout << "Roll No  : " << rollNo << endl;
        cout << "Marks    : " << marks1 << ", " << marks2 << ", " << marks3 << endl;
        cout << "Total    : " << total << endl;
        cout << "Average  : " << average << endl;
        if (average >= 50)
            cout << "Result   : Pass" << endl;
        else
            cout << "Result   : Fail" << endl;
        cout << "-----------------------------" << endl;
    }

    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    Student s1("vishnu", 101, 78, 82, 90);
    Student s2("chitra", 102, 45, 56, 40);
    s1.displayResult();
    s2.displayResult();
    return 0;
}
