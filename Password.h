#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
using namespace std;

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

    bool operator<(const Password &other) const;

    string toFileFormat() const;
    static Password fromFileFormat(const string &line);
};

#endif
