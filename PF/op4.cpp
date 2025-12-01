#include <iostream>
using namespace std ;
void add (double number1,double number2 ) ;
void subtract (double number1, double number2) ;
void multiplication (double number1,double number2 ) ;
void division (double number1,double number2 );
int main() {

double number1, number2 ;
char op;
cout<< "Enter your first number : " ;
cin>> number1;
cout<<"Enter your second number : " ;
cin>> number2;
cout<< "Enter your operation (+,-,*,/) : " ;
cin>> op ;
if (op == '+')
{
    add (number1, number2 );
}
else if (op == '-') {
    subtract (number1, number2 );
}
else if (op == '*') {
    multiplication (number1, number2 );
}
else  {
     division (number1, number2 );
}
    
return 0 ;
}
void add (double number1, double number2) 
{
    cout<<"Sum : " << number1 + number2 <<endl;
}
void subtract (double number1, double number2) 
{
    cout<<"Subtract : " << number1 - number2 <<endl;
}
void multiplication (double number1, double number2) 
{
    cout<<"Multiplication : " << number1 * number2 <<endl;
}
void division (double number1, double number2) 
{
    cout<<"Division : " << number1 / number2 <<endl;
}



