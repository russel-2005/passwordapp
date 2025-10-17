#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
using namespace std;

// Password class for managing password entries
class Password {
private:
    string site;
    string username;
    string password;

public:
    Password();
    Password(string site, string username, string password);

    string getSite() const;
    string getUsername() const;
    string getPassword() const;

    void setPassword(const string &newPass);
    void display() const;

    bool sorting(const Password &other) const;

    // file format is site username and password separated by commas 
    string toFileFormat() const;
    static Password fromFileFormat(const string &line);
};

#endif
