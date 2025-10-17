#include "Password.h"
#include <iostream>

using namespace std;

// defualt constructor 
Password::Password() {}
Password::Password(string site, string username, string password) {
    this->site = site; 
    this->username = username; 
    this->password = password; 
}

// get name of site 
string Password::getSite() const { 
    return site; 
}

// get username 
string Password::getUsername() const { 
    return username; 
}

// get password 
string Password::getPassword() const { 
    return password; 
}

// set new password 
void Password::setPassword(const string &newPass) { 
    password = newPass; 
}

// display user details for password 
void Password::display() const {
    cout << "Site: " << site
         << "\nUsername: " << username
         << "\nPassword: " << password << "\n";
}

// for sorting
bool Password::sorting(const Password &other) const {
    return site < other.site;
}

// used to save to file 
string Password::toFileFormat() const {
    return site + "," + username + "," + password + "\n";
}

// get details from file
Password Password::fromFileFormat(const string &line) {
    size_t comma1 = line.find(',');
    size_t comma2 = line.rfind(',');
    string site = line.substr(0, comma1);
    string username = line.substr(comma1 + 1, comma2 - comma1 - 1);
    string password = line.substr(comma2 + 1);
    return Password(site, username, password);
}
