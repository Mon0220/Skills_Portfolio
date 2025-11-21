	#include <iostream>
	#include <string>
	using namespace std;
	
	string checkEven(int number) { // function declaration
	    if (number % 2 == 0) {  // check if even
	        return "The provided number is even";
	    } else {
	        return "The provided number is odd";
	    }
	}
	
	int main() {
    int num;
	    
    cout << "Enter a number: ";  // ask user for input
	    cin >> num;

      string result = checkEven(num);  // call the function and store the returned message	   
	    cout << result << endl; // output
        return 0;
    }


