#include "password.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

bool isValidPassword(const string& pwd) {
    bool hasUpper = false, hasLower = false, hasDigit = false;
    for (char c : pwd) {
        if (isupper(c)) hasUpper = true;
        if (islower(c)) hasLower = true;
        if (isdigit(c)) hasDigit = true;
    }
    return (pwd.length() >= 8 && hasUpper && hasLower && hasDigit);
}

string generatePassword() {
    return generatePassword(10); // calls overloaded function
}

string generatePassword(int length) {
    string chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    string pwd = "";
    srand(time(0));
    for (int i = 0; i < length; i++) {
        pwd += chars[rand() % chars.length()];
    }
    return pwd;
}

void savePassword(const string& pwd) {
    ofstream file("passwords.txt", ios::app);
    file << pwd << endl;
    file.close();
}

void showSavedPassword() {
    ifstream file("passwords.txt");
    string line;
    cout << "\n--- Saved Passwords ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}


