#include <iostream>
using namespace std ;
 int a , int b , int c ;
void greet () {  

    cout << "Welecometo funtion in C++" ;
}
int sum (int a , int b)
 {
    c = a+b ;
    return c ;
 }
int main ()  {
   
    greet () ;
    cout << "Enter the first num : " ;
    cin >> a ;
    cout << "Enter the second number : " ;
    sum (a,b) ;  
    cout<< "The sum of entered number is : " << sum << endl ;
    return 0 ;
}