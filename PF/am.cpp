#include <iostream>
using namespace std;

// Function to calculate x raised to the power n
int power(int x, int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result = result * x;
    }
    return result;
}

int main() {
    int x, n;

    cout << "Enter the base (x): ";
    cin >> x;

    cout << "Enter the exponent (n): ";
    cin >> n;

    int result = power(x, n);  // Function call

    cout << x << "^" << n << " = " << result << endl;

    return 0;
}
