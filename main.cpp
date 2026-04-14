/*
// Nicholas Espinoza
// 4/11/26
Program: Recursion Lab

Description:
Menu-driven program that allows the user to:
- Calculate factorial
- Calculate Fibonacci numbers
- Sum digits of a number
- Solve Tower of Hanoi
Uses recursion and validates all user input.
*/

#include <iostream>
#include <string>
#include <limits> // For input validation
#include "recursiveFunctions.h"

using namespace std;

/*
Gets a non-negative integer from the user.
Keeps asking until valid input is entered.
 */
int getNonNegativeIntInput(string prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        // Check for invalid (non-numeric) input
        if (cin.fail()) {
            cin.clear(); // Reset error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer
            cout << "Invalid input. Please enter a number.\n";
        }
        // Check for negative number
        else if (value < 0) {
            cout << "Please enter a non-negative integer.\n";
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}


//Gets a positive integer (>=1) from the user.
int getPositiveIntInput(string prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number.\n";
        }
        else if (value < 1) {
            cout << "Please enter a positive integer (>= 1).\n";
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

// --- Main Program ---
int main() {
    bool running = true; // Controls menu loop

    // Menu loop
    while (running) {
        cout << "\n--- C++ Recursion Lab Menu ---" << endl;
        cout << "1. Calculate Factorial" << endl;
        cout << "2. Calculate Fibonacci Number" << endl;
        cout << "3. Calculate Sum of Digits" << endl;
        cout << "4. Solve Tower of Hanoi" << endl;
        cout << "5. Quit" << endl;
        cout << "--------------------------------" << endl;

        int choice = getPositiveIntInput("Enter your choice (1-5): ");
        int n;

        // Handle user choice
        switch (choice) {

            case 1: // Factorial
                n = getNonNegativeIntInput("Enter a non-negative number for factorial: ");

                // Warn about overflow
                if (n > 20) {
                    cout << "Warning: Result may overflow 'long long'." << endl;
                }

                cout << "Factorial of " << n << " is: " << factorial(n) << endl;
                break;

            case 2: // Fibonacci
                n = getNonNegativeIntInput("Enter a position (n) for Fibonacci: ");

                // Warn about slow recursion
                if (n > 40) {
                    cout << "Calculating... This may take a while." << endl;
                }

                cout << "Fibonacci number at position " << n
                     << " is: " << fibonacci(n) << endl;
                break;

            case 3: // Sum of Digits
                n = getNonNegativeIntInput("Enter a non-negative number to sum its digits: ");

                cout << "The sum of the digits in " << n
                     << " is: " << sumDigits(n) << endl;
                break;

            case 4: // Tower of Hanoi
                n = getPositiveIntInput("Enter the number of discs for Tower of Hanoi: ");

                if (n > 10) {
                    cout << "Warning: This will produce many steps!" << endl;
                }

                cout << "Solving Tower of Hanoi for " << n << " discs:" << endl;

                // Call recursive function
                towerOfHanoi(n, 'A', 'B', 'C');
                break;

            case 5: // Quit program
                running = false;
                cout << "Exiting program. Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Please enter 1-5." << endl;
        }
    }

    return 0;
}