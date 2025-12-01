#include <iostream>
using namespace std ;
int main ()  {
    char grade ;
    cout << "Enter your grade. " ;
    cin >> grade ;
    switch (grade)
    {
    case 'A':
        cout << "Excellent." ;
        break;
     case 'B':
     case 'C':
        cout << "Well done." ;
        break;
     case 'D':
        cout << "Passed." ;
        break;
     case 'F':
        cout << "Failed" ;
        break;
    default:
       cout << "Enter a recognized grade.";
        break;
    }
    return 0 ;
}