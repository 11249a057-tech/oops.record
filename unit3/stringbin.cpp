#include <iostream>
#include <cstring>
using namespace std;

class MyString {
    char str[100];
public:
    void setString(const char* s) { strcpy(str, s); }
    void showString() { cout << str << endl; }
    MyString operator=(const MyString &s) {
        strcpy(str, s.str);
        return *this;
    }
    bool operator==(const MyString &s) {
        return strcmp(str, s.str) == 0;
    }
};

int main() {
    MyString s1, s2, s3;
    s1.setString("Hello");
    s2.setString("World");
    s3 = s1;
    s3.showString();
    if(s1 == s3)
        cout << "s1 and s3 are equal" << endl;
    else
        cout << "s1 and s3 are not equal" << endl;
    if(s1 == s2)
        cout << "s1 and s2 are equal" << endl;
    else
        cout << "s1 and s2 are not equal" << endl;
}
