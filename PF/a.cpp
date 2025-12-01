#include <iostream>

using namespace std
;

main ( ){
int number,digit;
cout << “Please enter a 4 digit integer : ”; cin >> number;
digit = number %10;
cout <<digit << ‘ , ’;
number = number / 10;
digit = number % 10;
cout <<digit << ‘ , ’;
number = number / 10;
digit = number % 10;
cout <<digit << ‘ , ’;
number = number / 10;
digit = number % 10;
cout <<digit;
return 0 ;
}