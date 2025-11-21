#include<iostream> 
using namespace std;
int main() {
    int month;
    cout << "Enter month number (1-12): "; // Prompt user for month number
    cin >> month;   // Read month number

    switch(month) {   // Determine number of days in the month
        case 1: case 3: case 5: case 7: case 8: case 10: case 12: // Months with 31 days
            cout << "This month has 31 days" << endl; // Output result
            break;          // Break after case
        case 4: case 6: case 9: case 11: // Months with 30 days
            cout << "This month has 30 days" << endl;
            break;
        case 2:
            cout << " This month has 28 or 29 days" << endl; // February
            break;
        default:    
            cout << "Invalid month number. Please enter a number between 1 and 12! " << endl;  // Invalid input
    }
    return 0;
}
