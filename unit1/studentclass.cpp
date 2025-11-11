#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    void inputDetails(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    void displayDetails() {
        cout << "----------------------------" << endl;
        cout << "Name   : " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks  : " << marks << endl;
        cout << "----------------------------" << endl;
    }
};

int main() {
    Student s1, s2, s3;

    s1.inputDetails("chitra", 101, 88.5);
    s2.inputDetails("vidhya", 102, 92.0);
    s3.inputDetails("vishnu", 103, 79.5);

    cout << "\n--- Student 1 ---" << endl;
    s1.displayDetails();

    cout << "\n--- Student 2 ---" << endl;
    s2.displayDetails();

    cout << "\n--- Student 3 ---" << endl;
    s3.displayDetails();

    return 0;
}
