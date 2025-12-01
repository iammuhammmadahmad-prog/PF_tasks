#include <iostream>
using namespace std ;
int main ()  {
    char nu ;
    cout << "Enter the letter. " ;
    cin >> nu ;
    while (nu != '#') {
        switch (nu) {
            case 'A' :
            case 'B' :
            case 'C' :
        cout << "The corresponding number is 1." <<endl  ;
        break ;
            case 'D' :
            case 'E' :
            case 'F' :
        cout << "The corresponding number is 2." <<endl ;
        break ;
            case 'G' :
            case 'H' :
            case 'I' :
        cout << "The corresponding number is 3." <<endl  ;
        break ;
            case 'J' :
            case 'K':
            case 'L' :
        cout << "The corresponding number is 4." <<endl  ;
        break ;
            case 'M' :
            case 'N' :
            case 'O' :
        cout << "The corresponding number is 5." <<endl ;
        break ;
            case 'P' :
            case 'Q' :
            case 'R' :
            case 'S' :
        cout << "The corresponding number is 6." <<endl  ;
        break ;
            case 'T' :
            case 'U' :
            case 'V' :
        cout << "The corresponding number is 7." <<endl  ;
        break ;
            case 'W' :
            case 'X' :
            case 'Y' :
            case 'Z' :
        cout << "The corresponding number is 8." <<endl ;
        break ;
        
        default :
        cout << "Enter a valid alphabet." <<endl ;
        break ;
        }
    }
      
    return 0 ;
}