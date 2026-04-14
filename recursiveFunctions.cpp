//
// Nicholas Espinoza 4/11/26
//
#include <iostream>
#include "recursiveFunctions.h"

using namespace std;

// Factorial
long long factorial(int n) {
    // Base case
    if (n == 0 || n == 1) {
        return 1;
    }
    // Recursive step
    return n * factorial(n - 1);
}

// Fibonacci
int fibonacci(int n) {
    // Base cases
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Recursive step
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Sum of digits
int sumDigits(int n) {
    // Base case
    if (n == 0) {
        return 0;
    }

    // Recursive step
    return (n % 10) + sumDigits(n / 10);
}

// Tower of Hanoi
void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    // Base case
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    // Step 1: Move n-1 discs to auxiliary
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Step 2: Move largest disc
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;

    // Step 3: Move n-1 discs to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}