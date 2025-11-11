#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
using namespace std;

bool isValidPassword(const string& pwd);
string generatePassword();
string generatePassword(int length); // Overloaded function
void savePassword(const string& pwd);
void showSavedPassword();

#endif