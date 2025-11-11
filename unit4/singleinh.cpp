#include <iostream>
using namespace std;

// Base class
class Employee {
protected:
    int empID;
    string name;
    float salary;

public:
    void setEmployeeData(int id, string n, float s) {
        empID = id;
        name = n;
        salary = s;
    }

    void displayEmployeeData() {
        cout << "Employee ID: " << empID << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: $" << salary << endl;
    }
};

// Derived class (inherits from Employee)
class Manager : public Employee {
private:
    string department;

public:
    void setManagerData(string dept) {
        department = dept;
    }

    void displayManagerData() {
        cout << "\n=== Manager Details ===" << endl;
        displayEmployeeData(); // Call base class function
        cout << "Department: " << department << endl;
    }
};

// Main function
int main() {
    Manager m1;

    m1.setEmployeeData(101, "vishnu", 75000);
    m1.setManagerData("Human Resources");

    m1.displayManagerData();

    return 0;
}
