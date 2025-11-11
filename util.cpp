#include "util.h"
#include <iostream>
using namespace std;


int getMenuChoice() {
    int choice;
    cout << "\nMenu:\n";
    cout << "1. Create a Password\n";
    cout << "2. Generate Random Password\n";
    cout << "3. Generate Random Password (Custom Length)\n";
    cout << "4. Show Saved Passwords\n";
    cout << "5. Exit\n";
    cout << "Enter choice: ";

    while (!(cin >> choice) || choice < 1 || choice > 5) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice! Enter 1-5: ";
    }
    return choice;
}