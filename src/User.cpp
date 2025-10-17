#include "User.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <random>

using namespace std;

// load specific user details
User::User(string uname) : username(uname) {
    filename = username + "_passwords.txt";
    loadPassword();
}

// save user details when object is destroyed 
User::~User() {
    savePassword();
}

// add new password 
void User::addPassword() {
    string site, uname, pass;
    cout << "Enter the site name: ";
    getline(cin, site);
    cout << "Enter your username: ";
    getline(cin, uname);
    cout << "Enter your password: ";
    getline(cin, pass);
    passwords.emplace_back(site, uname, pass);
    cout << "Password added!\n";
}

// edit existing password/s 
void User::editPassword() {
    string site;
    cout << "Enter site name to edit: ";
    getline(cin, site);
    for (auto &password : passwords) {
        if (password.getSite() == site) {
            string newPass;
            cout << "Enter new password: ";
            getline(cin, newPass);
            password.setPassword(newPass);
            cout << "Password updated.\n";
            return;
        }
    }
    cout << "Site not found.\n";
}

// delete specific stored password/s 
void User::deletePassword() {
    string site;
    cout << "Enter site name to delete: ";
    getline(cin, site);

    // delete matching passwords (in case of dups)
    auto removeNew = remove_if(passwords.begin(), passwords.end(), [&](Password &password) { 
        return password.getSite() == site; 
    });
    if (removeNew != passwords.end()) {
        passwords.erase(removeNew, passwords.end());
        cout << "Password deleted.\n";
    } else {
        cout << "Site not found.\n";
    }
}

// view all saved passwords 
void User::viewPasswords() const {
    if (passwords.empty()) {
        cout << "No passwords stored.\n";
        return;
    }
    for (const auto &password : passwords) {
        password.display();
        cout << "------------------\n";
    }
}

// search for specifc password by name of site 
void User::searchPassword() const {
    string site;
    cout << "Enter site name to search: ";
    getline(cin, site);
    bool found = false;
    for (const auto &password : passwords) {
        if (password.getSite() == site) {
            password.display();
            found = true;
        }
    }
    if (!found)
        cout << "No password found for site: " << site << "\n";
}

// sort passwords based on user choice 
void User::sortPasswords() {
    if (passwords.empty()) { 
        cout << "No passwords added, cannot sort.\n";
        return;
    }

    int options; 
    cout << "Sort by:\n";
    cout << "1. Site Name (A-Z)\n";
    cout << "2. Site Name (Z-A)\n";
    cout << "3. Username (A-Z)\n";
    cout << "4. Username (Z-A)\n";
    cout << "5. Password Length (Ascending)\n";
    cout << "6. Password Length (Decending)\n";
    cout << "Please Enter Choice: ";
    cin >> options; 
    cin.ignore();

    switch(options) {
        case 1:
            sort(passwords.begin(), passwords.end(),
                [](const Password &firstPass, const Password &secondPass) {
                    return firstPass.getSite() < secondPass.getSite();
                });
            break;
        case 2:
            sort(passwords.begin(), passwords.end(),
                [](const Password &firstPass, const Password &secondPass) {
                    return firstPass.getSite() > secondPass.getSite();
                });
            break;
        case 3:
            sort(passwords.begin(), passwords.end(),
                [](const Password &firstPass, const Password &secondPass) {
                    return firstPass.getUsername() < secondPass.getUsername();
                });
            break;
        case 4:
            sort(passwords.begin(), passwords.end(),
                [](const Password &firstPass, const Password &secondPass) {
                    return firstPass.getUsername() > secondPass.getUsername();
                });
            break;
            case 5:
                sort(passwords.begin(), passwords.end(),
                    [](const Password &firstPass, const Password &secondPass) {
                        return firstPass.getPassword().size() < secondPass.getPassword().size();
                    });
                break;
            case 6:
                sort(passwords.begin(), passwords.end(),
                    [](const Password &firstPass, const Password &secondPass) {
                        return firstPass.getPassword().size() > secondPass.getPassword().size();
                    });
                break;
            default: 
                cout << "Please enter valid option.\n";
                return; 
    }

    cout << "Sorting passwords...\n";
    cout << "Passwords sorted.\n";

}

// generate a password given user options
string User::generatePassword() {
    int choice;
    int length;
    string letters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string numbers = "0123456789";
    string symbols = "!@#$%^&*()-_=+[]{};:,.<>?";

    cout << "Choose password type:\n";
    cout << "1. Simple (letters only)\n";
    cout << "2. Normal (letters + numbers)\n";
    cout << "3. Complex (letters + numbers + symbols)\n";
    cout << "Enter choice: ";
    cin >> choice;
    cout << "Enter password length: ";
    cin >> length;
    cin.ignore();

    string charset;
    if (choice == 1)
        charset = letters;
    else if (choice == 2)
        charset = letters + numbers;
    else
        charset = letters + numbers + symbols;

    // generate the random password 
    string password;
    // used to improve randomness 
    random_device rand;
    mt19937 gen(rand());
    uniform_int_distribution<> dist(0, charset.size() - 1);

    for (int i = 0; i < length; i++)
        password += charset[dist(gen)];

    cout << "Generated Password: " << password << "\n";
    return password;
}

// add the generated password to save 
void User::addGeneratedPassword() {
    string site;
    string username;
    cout << "Enter site name: ";
    getline(cin, site);
    cout << "Enter username: ";
    getline(cin, username);
    string generatedPass = generatePassword();
    passwords.emplace_back(site, username, generatedPass);
    cout << "Generated password added!\n";
}

// load saved passwords 
void User::loadPassword() {
    ifstream file(filename);
    if (!file.is_open()) {
        return;
    }
    string line;
    while (getline(file, line)) {
        if (!line.empty()) {
            passwords.push_back(Password::fromFileFormat(line));
        }
    }
    file.close();
}

// save passwords to file 
void User::savePassword() const {
    ofstream file(filename);
    for (const auto &password : passwords) {
        file << password.toFileFormat();
    }
    file.close();
}

// get the username 
string User::getUsername() const { 
    return username;
}
