#include <iostream>
#include "../include/input.h"
using namespace std;

double readNumber(const char *prompt, double low, double high) {
    double value;
    cout << prompt;
    while (!(cin >> value) || value < low || value > high) {
        if (cin.eof()) return low;
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid. Enter a value between " << low << " and " << high << ": ";
    }
    cin.ignore(10000, '\n');   // discard anything left on the line
    return value;
}

int readInt(const char *prompt, int low, int high) {
    int value;
    cout << prompt;
    while (!(cin >> value) || value < low || value > high) {
        if (cin.eof()) return low;
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid. Enter a whole number between " << low << " and " << high << ": ";
    }
    cin.ignore(10000, '\n');
    return value;
}
