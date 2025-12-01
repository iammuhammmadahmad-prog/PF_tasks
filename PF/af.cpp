#include <iostream>
using namespace std;

int main() {
    int sum = 1;
    int lower , upper ;
    cout << "Enter a number " ;
    cin >> lower ;
    cout << "Enter a number " ;
    cin >> upper ;
    while ( upper > lower )  {
        if (lower%2 != 0) {
        sum = sum * lower;
    }
    lower++;
}

    cout << "\"Product is:\" " << sum << endl;

    return 0;
}