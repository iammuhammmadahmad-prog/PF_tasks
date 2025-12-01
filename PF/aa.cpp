#include <iostream>
using namespace std;
int main () {
    int sum = 0 ;
    int num = 1 ;
    int upper ;
    cout << "Enter upper limit." ;
    cin >> upper ;
    while (num <= upper)
    {
        sum = sum + num ;
        num = num + 1 ;
    }
    cout << "Sum is : "  << sum << endl ;

    return 0 ;
}