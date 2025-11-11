#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll;
    float marks[3];

public:
    void input() {
        cout << "Enter name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks in 3 subjects: ";
        for (int i = 0; i < 3; i++)
            cin >> marks[i];
    }

    void display() {
        cout << "\nName: " << name << "\nRoll No: " << roll << "\nMarks: ";
        float total = 0;
        for (int i = 0; i < 3; i++) {
            cout << marks[i] << " ";
            total += marks[i];
        }
        cout << "\nAverage: " << total / 3 << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << ":\n";
        s[i].input();
    }

    cout << "\n--- Student Details ---\n";
    for (int i = 0; i < n; i++)
        s[i].display();

    return 0;
}
