#include <iostream>
using namespace std ;

void handshake (int n) {
   if (n <= 2) {cout << "Number of handshakes is 1 "<< endl ;}
   else {
   n =(n*(n - 1))/2 ;
   cout <<  "Number of handshakes : " << n << endl ;
}
}
int main ()  {
   int n ;
   cout << "No. of handshakes : " ;
   cin >> n ;
   handshake (n) ;
}