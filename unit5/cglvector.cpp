#include <iostream>
using namespace std;

int main() {
    cout << "Content-Type: text/html\n\n";
    cout << "<!DOCTYPE html>\n";
    cout << "<html>\n";
    cout << "<head><title>Simple C++ CGI</title></head>\n";
    cout << "<body>\n";
    cout << "<h1>Hello, World!</h1>\n";
    cout << "<p>This is a simple C++ CGI program.</p>\n";
    cout << "</body>\n";
    cout << "</html>\n";

    return 0;
}
