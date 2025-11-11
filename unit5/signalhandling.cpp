#include <iostream>
#include <csignal>
#include <cstdlib>
using namespace std;

void signalHandler(int signum) {
    cout << "\nInterrupt signal (" << signum << ") received." << endl;
    cout << "Exiting program safely." << endl;
    exit(signum);
}

int main() {
    signal(SIGINT, signalHandler);

    cout << "Press Ctrl+C to trigger SIGINT signal..." << endl;

    while (true) {
        cout << "Running..." << endl;
        for (long i = 0; i < 100000000; ++i); // delay loop
    }

    return 0;
}
