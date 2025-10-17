#include "PasswordManager.h"
#include <iostream>

using namespace std;

void PasswordManager::run() {
    // to select user profile for passwordapp 
    string username;
    cout << "Enter Password Manager Username: ";
    getline(cin, username);
    User user(username);
    cout << "Welcome, " << username << "!\n";

    // main menu options for user. 
    int options;

    while (true) {
        cout << "\n=== PASSWORD MANAGER ===\n";
        cout << "===     OPTIONS:     ===\n";
        cout << "1. Add Existing Password\n";
        cout << "2. Generate and Add Password\n";
        cout << "3. Edit Password\n";
        cout << "4. Delete Password\n";
        cout << "5. View All Passwords\n";
        cout << "6. Sort Passwords\n";
        cout << "7. Search Password by Site\n";
        cout << "8. Switch User\n";
        cout << "9. Exit\n";
        cout << "========================\n";
        cout << "Enter your choice: ";
        cin >> options;
        cin.ignore();

        switch (options) {
        case 1:
            user.addPassword();
            break;
        case 2:
            user.addGeneratedPassword();
            break;
        case 3:
            user.editPassword();
            break;
        case 4:
            user.deletePassword();
            break;
        case 5:
            user.viewPasswords();
            break;
        case 6:
            user.sortPasswords();
            break;
        case 7:
            user.searchPassword();
            break;
        case 8:
            cout << "Switching user...\n";
            run();
            return;
        case 9:
            cout << "Exiting... Goodbye, " << user.getUsername() << ".\n";
            return;
        default:
            cout << "Invalid choice.\n";
        }
    }
}
