#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int num = 1;

    while (num <= 1000) {
        sum = sum + num;
        num = num - 1;
    }

    cout << "Sum is: " << sum << endl;

    return 0;
}