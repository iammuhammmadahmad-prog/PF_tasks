#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int upper ; int num = 0 ;
    cout << "Enter upper limit." ;
    cin >> upper ;
    while ( num <= upper ) {
        if (num%2 == 0) {
        sum = sum + num;
    }
    num++;
}

    cout << "Sum is: " << sum << endl;

    return 0;
}