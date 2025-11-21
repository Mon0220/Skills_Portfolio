#include <iostream> // include the input-output
#include <string> // include the string library
using namespace std; // include the standard input-output stream library

int main() {
    string answer; // variable to store user answer
    cout << "What is the capital of France? ";  // ask question
    cin >> answer;  //get user input

    if (answer == "Paris") {        // conditional check
        cout << "Correct!" << endl;  // correct answer response
    } else {     // incorrect answer response
        cout << "Wrong! The correct answer is Paris." << endl;  // print correct answer
    }

    return 0;
}
