#include <iostream>
using namespace std;

class Person {
public:
    string name;
    void displayPerson() {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
public:
    int rollNumber;
    void displayStudent() {
        cout << "Roll Number: " << rollNumber << endl;
    }
};

class Exam : public Student {
public:
    int mark1, mark2, total;
    void calculateTotal() {
        total = mark1 + mark2;
    }
    void displayExam() {
        cout << "Mark1: " << mark1 << endl;
        cout << "Mark2: " << mark2 << endl;
        cout << "Total: " << total << endl;
    }
};

int main() {
    Exam student1;
    student1.name = "Alice";
    student1.rollNumber = 101;
    student1.mark1 = 45;
    student1.mark2 = 48;
    student1.calculateTotal();
    student1.displayPerson();
    student1.displayStudent();
    student1.displayExam();
    return 0;
}
