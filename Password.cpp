#include "Password.h"
#include <iostream>

using namespace std;

Password::Password() {}
Password::Password(string site, string username, string password) {
    this->site = site; 
    this->username = username; 
    this->password = password; 
}

string Password::getSite() const { 
    return site; 
}
string Password::getUsername() const { 
    return username; 
}
string Password::getPassword() const { 
    return password; 
}

void Password::setPassword(const string &newPass) { 
    password = newPass; 
}

void Password::display() const {
    cout << "Site: " << site
         << "\nUsername: " << username
         << "\nPassword: " << password << "\n";
}

bool Password::operator<(const Password &other) const {
    return site < other.site;
}

string Password::toFileFormat() const {
    return site + "," + username + "," + password + "\n";
}

Password Password::fromFileFormat(const string &line) {
    size_t comma1 = line.find(',');
    size_t comma2 = line.rfind(',');
    string site = line.substr(0, comma1);
    string username = line.substr(comma1 + 1, comma2 - comma1 - 1);
    string password = line.substr(comma2 + 1);
    return Password(site, username, password);
}
