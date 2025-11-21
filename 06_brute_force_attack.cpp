// BruteForceLimited.cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    const string correctPassword = "12345"; // initial correct password
    string attempt;   // user input for password
    int attemptsLeft = 5;       // number of allowed attempts

    cout << "You have " << attemptsLeft << " attempts to enter the correct password.\n";

    while (attemptsLeft > 0) {  // loop until attempts run out
        cout << "Password: ";   
        getline(cin, attempt);  // read user input

        if (attempt == correctPassword) {    // check if password is correct
            cout << "Welcome to the Secure Area\n";  // corect password
            return 0;
        } else {   // incorrect password
            attemptsLeft--; // decrement attempts
            if (attemptsLeft > 0) {    // if attempts remain 
                cout << "Incorrect password. Attempts remaining: " << attemptsLeft << "\n"; // notify user
            } else {
                cout << "Too many failed attempts. Authorities have been alerted.\n"; // print message - no attempts left
            }
        }
    }

    return 0;
}

