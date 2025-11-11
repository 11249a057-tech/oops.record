#include <iostream>
#include <string>
using namespace std;
class Book {
private:
    string title;
    string author;
    float price;

public:
    void inputDetails(string t, string a, float p) {
        title = t;
        author = a;
        price = p;
    }
    void displayDetails() {
        cout << "----------------------------------" << endl;
        cout << "Book Title : " << title << endl;
        cout << "Author     : " << author << endl;
        cout << "Price      : ₹" << price << endl;
        cout << "----------------------------------" << endl;
    }
};
int main() {
    Book book1, book2;
    book1.inputDetails("The Alchemist", "Paulo Coelho", 499.50);
    book2.inputDetails("Wings of Fire", "A.P.J. Abdul Kalam", 350.00);
    cout << "\n--- Book 1 ---" << endl;
    book1.displayDetails();
    cout << "\n--- Book 2 ---" << endl;
    book2.displayDetails();
    return 0;
}
