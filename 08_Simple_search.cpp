#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"}; // list of names
    string searchName;  // name to search for
    bool found = false; // flag to indicate if name is found

    cout << "Enter a name to search for: "; // prompt user for name
    cin >> searchName; // read user input

    for (int i = 0; i < 6; i++) {  // loop through the list of names
        if (names[i] == searchName) {  // check if the current name matches the search name
            found = true;
            break;
        }
    }

    if (found) {
        cout << searchName << " was found in the list." << endl; // output if name is found
    } else {
        cout << searchName << " was not found in the list." << endl;
    }

    return 0;
}
