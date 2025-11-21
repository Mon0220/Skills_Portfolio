#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    string hometown;
    int age;
    cout << "Enter your full name: ";
    getline(cin, name);  // lets you type first + last name

    cout << "Enter your hometown: ";
    getline(cin, hometown);

    cout << "Enter your age: ";
    while (!(cin >> age)) { // checks if the user entered a number
        cout << "Please enter a valid number for your age: ";
        cin.clear();            // clear error flag
        cin.ignore(1000, '\n'); // discard wrong input
    }

    cout << "Name: " << name << "\n"
         << "Hometown: " << hometown << "\n"
         << "Age: " << age << endl;

    return 0;
}  
