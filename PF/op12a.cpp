#include <iostream>
using namespace std;

void sale(string day, int amount, int pay, int pay1);

int main() {
    string day;
    int amount, pay, pay1;

    while (true) {
        cout << "Enter day: ";
        cin >> day;

        cout << "Enter amount: ";
        cin >> amount;

        pay  = (amount * 90) / 100;  // 10% off for Sunday
        pay1 = (amount * 95) / 100;  // 5% off for other days

        sale(day, amount, pay, pay1);
    }

    return 0;
}

void sale(string day, int amount, int pay, int pay1) {
    if (day == "Sunday" || day == "sunday") {
        cout << "Payable amount is: $" << pay << endl;
    } else {
        cout << "Payable amount is: $" << pay1 << endl;
    }
}

