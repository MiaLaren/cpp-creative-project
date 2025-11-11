#include <iostream>
#include "password.h"
#include "util.h"

using namespace std;


int main() {

   int choice;
    string pwd;
    
    do {
        choice = getMenuChoice();

        switch (choice) {
        case 1:
            cout << "Enter a password: ";
            cin >> pwd;
            if (isValidPassword(pwd)) {
                savePassword(pwd);
                cout << "Password saved!\n";
            } else {
                cout << "Invalid password! Must include:\n"
                     << "- At least 8 characters\n"
                     << "- Upper & lower case letters\n"
                     << "- At least one number\n";
            }
            break;

        case 2:
            pwd = generatePassword();
            savePassword(pwd);
            cout << "Generated password: " << pwd << endl;
            break;

        case 3:
            int len;
            cout << "Enter desired length: ";
            cin >> len;
            pwd = generatePassword(len);
            savePassword(pwd);
            cout << "Generated password: " << pwd << endl;
            break;

        case 4:
            showSavedPassword();
            break;

        case 5:
            cout << "Goodbye! See you next time! <3 \n";
            break;
        }
    } while (choice != 5);


    return 0;
}
