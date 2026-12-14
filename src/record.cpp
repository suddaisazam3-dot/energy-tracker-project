#include <iostream>
#include <iomanip>
#include "../include/record.h"
#include "../include/input.h"
using namespace std;

void recordAppliances(Appliance list[], int &count) {
    if (count >= MAX_APP) {
        cout << "Appliance list is full.\n";
        return;
    }
    int howMany = readInt("How many appliances to add? ", 1, MAX_APP - count);

    for (int i = 0; i < howMany; i++) {
        Appliance *a = &list[count];
        cout << "\nAppliance #" << count + 1 << "\nName (one word): ";
        cin >> setw(30) >> a->name;
        cin.ignore(10000, '\n');   // drop extra words so they don't break the next prompt
        a->watts = readNumber("Power in watts (1 - 10000): ", 1, 10000);
        a->hours = readNumber("Hours used per day (0 - 24): ", 0, 24);
        a->peakHours = readNumber("Peak hours per day (0 - hours): ", 0, a->hours);
        count++;
    }
    cout << "Saved! Total appliances: " << count << "\n";
}

void recordBill(double bills[]) {
    int month = readInt("Month (1-12): ", 1, 12);
    bills[month] = readNumber("Bill amount: ", 0, 10000000);
    cout << "Bill saved.\n";
}

void recordDay(double days[], int &count) {
    if (count >= MAX_DAYS) {
        cout << "Daily list is full.\n";
        return;
    }
    days[count] = readNumber("Daily cost: ", 0, 1000000);
    count++;
    cout << "Saved as Day #" << count << ".\n";
}
