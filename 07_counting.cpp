//Use your newly acquired knowledge of the for loop to complete the following tasks. Print all values to console in each case.

//Write a loop that counts up from 0 to 50 in increments of 1.
//Write a loop that counts down from 50 to 0 in decrements of 1.
//Write a loop that counts up from 30 to 50 in increments of 1.
//Write a loop that counts down from 50 to 10 in decrements of 2.
//Write a loop that counts up from 100 to 200 in increments of 5.

#include <iostream>
using namespace std;

int main() {

    cout << "Counting up from 0 to 50:" << endl;   // counting up from 0 to 50
    for (int i = 0; i <= 50; i++) {   // loop from 0 to 50
        cout << i << " ";
    }
    for(int i = 50; i >= 0; i--) {     // counting down from 50 to 0
        cout << i << " Counting down from 50 to 0: " << endl;  // loop from 50 to 0

    }
    for (int i = 30; i <= 50; i++) {    // counting up from 30 to 50
        cout << i << " Counting up from 30 to 50: " << endl;   // loop from 30 to 50

    }
    for (int i = 50; i >= 10; i -= 2) {   // counting down from 50 to 10 in decrements of 2
        cout << i << " Counting down from 50 to 10 in decrements of 2: " << endl;  // loop from 50 to 10 in decrements of 2

    }
    for (int i = 100; i <= 200; i += 5) {   // counting up from 100 to 200 in increments of 5
        cout << i << " Counting up from 100 to 200 in increments of 5: " << endl;  // loop from 100 to 200 in increments of 5

    }

    return 0;
}
