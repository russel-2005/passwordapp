#ifndef USER_H
#define USER_H

#include <vector>
#include <string>
#include "Password.h"
using namespace std;

// user class 
class User {
private:
    string username;
    string filename;
    vector<Password> passwords;

public:
    User(string uname);
    ~User();

    void addPassword();
    void editPassword();
    void deletePassword();
    void viewPasswords() const;
    void searchPassword() const;
    void sortPasswords();
    void addGeneratedPassword();

    static string generatePassword();

    void loadPassword();
    void savePassword() const;

    string getUsername() const;
};

#endif
