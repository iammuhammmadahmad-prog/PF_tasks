#include <iostream>
using namespace std ;

void swap (int & a , int & b ) ;   /*We use & oprator when we declare and define function.*/
int main () {
  int a = 3; int b = 2 ; int c ; 
      cout << a << endl ;
    cout << b << endl ;
    cout << &a ;
    swap (a,b) ;
    cout << a << endl ;
    cout << b << endl ;
}
void swap (int & a , int & b ) {
   int c;
    c = a ;
    a = b ;
    b = c ;
}