#include <iostream>
#include <cmath>

/**
 * C++ program to determine if a given positive integer is prime or not.
 * This implementation adheres to the constraint of NOT using the 'break' statement
 * by incorporating a boolean flag into the loop's continuation condition.
 */
int main() {
    int n;

    // Get input from the user
    std::cout << "--- Prime Number Checker ---\n";
    std::cout << "Enter a positive integer: ";
    
    // Check for valid integer input
    if (!(std::cin >> n)) {
        std::cerr << "Invalid input. Please enter a number.\n";
        return 1;
    }

    // 1. Handle edge cases: Numbers less than or equal to 1 are not prime.
    if (n <= 1) {
        std::cout << n << " is not a prime number (must be > 1).\n";
        return 0;
    }

    // 2. Initialize necessary variables
    bool isPrime = true; // Assume prime until a divisor is found
    int i = 2;           // Start checking divisibility from 2
    
    // We only need to check divisors up to the square root of n for efficiency.
    // Calculating the limit here saves re-calculating it in every loop iteration.
    int limit = static_cast<int>(std::sqrt(n));

    // 3. Loop to check for divisors
    // The loop continues as long as 'i' is within the limit AND 'isPrime' is true.
    // If a divisor is found, 'isPrime' is set to false, and the loop naturally
    // terminates before the next iteration, effectively replacing 'break'.
    while (i <= limit && isPrime) {
        if (n % i == 0) {
            // Divisor found, so the number is not prime.
            // Setting the flag to false stops the loop naturally.
            isPrime = false;
        }
        i++; // Move to the next potential divisor
    }

    // 4. Output the result
    if (isPrime) {
        std::cout << n << " is a prime number.\n";
    } else {
        std::cout << n << " is not a prime number.\n";
    }

    return 0;
}