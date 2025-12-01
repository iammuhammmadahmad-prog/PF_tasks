#include <iostream>
using namespace std ;
int main ()  {
    int a, b, S;
    char operation ;
    cout << "Enter your first number.";
    cin >> a ;
    cout << "Enter your second number.";
    cin >> b ;
    cout << "Enter required operation.";
    cin >> operation ;
    switch (operation) {
         case '+' :
     S = a + b ;
     cout << S ;
     break ; 
     case '-' :
     S = a - b ;
     cout << S ; 
     break ; 
     case '*' :
     S = a * b ;
     cout << S ;
     break ;  
     case '/' :
     S = a / b ;
     cout << S ; 
     break ; 
    }

    return 0 ;
}