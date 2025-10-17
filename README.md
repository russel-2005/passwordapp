# passwordapp
password manager and generator for pssd. 

# Team Submission: 
- Team Name: Team1520
- Lap Yin Fu - a1889494 
- Topic Title: Password Manager 
- Description: 
I will make a password manager that stores given passwords and generates new passwords. The password manager will be able to sort the passwords alphabetically (eg Apple Password, CommBank Password, PayPal Password, etc), by length and by date it was added to the password manager.

NOTE: Sorting by date added has been removed due to being buggy and is not working properly. 

# Project Scope
I have implemented a command-line password manager in C++ that allows users to:
- Create and manage multiple user profiles.
- Add, search, and sort stored passwords.
- Generate secure passwords of different complexity levels.
- This program provides a local, file-based password management solution that works easily on Linux systems.

# How to run:
Use the makefile to run the passwordapp. 
Example:
make
./password_manager

# Password Manager:
A simple command-line password manager in C++ that supports:
- Multiple user profiles
- Password generation (simple, normal, complex)
- Sorting and searching stored passwords
- Saving passwords to user-specific files

# How to run on Linux:
1. Clone the repository
2. Build the program using makefile
make
3. Run the program 
./password_manager

# Features:
- Generate and store passwords with user-defined length
- Search passwords by site name
- Support for multiple users
- Look at Ash_passwords.txt and James_passwords.txt for examples of stored and generated passwords. You can do this directly by looking through the txt file or by selecting their profile when you open the program. Simply use Ash for James as the username when prompted at the start.

# Future Features:
- Encrypt stored passwords.
- Add export/import options (from txt files, enc files, csv files, etc.) 
- Implement proper GUI.

# Examples: 
<img width="414" height="738" alt="image" src="https://github.com/user-attachments/assets/38832218-794f-486b-a067-57392b6a5281" />
<img width="451" height="602" alt="image" src="https://github.com/user-attachments/assets/49588fc6-1e0c-4f01-ae11-4e4802449e4a" />

# Individual Contribution and Reflection:
- Contribution:
I developed this project independently, including: Designing the class structure (Password, PasswordManager, User).
Implementing password generation and file handling. Writing and testing the Makefile and documentation.
Created GitHub Repository. 

- Reflection:
This project helped me improve in object oriented design in c++.
Practice in proper file input and output and persistence. 
Building and testing a C++ program.
I have had a lot more experience with documentation. This README
provides all the documentation for this project. 
