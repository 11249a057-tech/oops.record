#include <iostream>
using namespace std;

class Student {
    int id;
    string name;
public:
    void getData() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
    }
    void showData() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

int main() {
    Student s[3];
    for(int i = 0; i < 3; i++)
        s[i].getData();
    for(int i = 0; i < 3; i++)
        s[i].showData();
    return 0;
}
