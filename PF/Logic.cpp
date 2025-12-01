#include <iostream>
#include<string>
using namespace std ;
int main () {
   string passport;
   int age ;
   cout<< "What is your age? ";
   cin>> age;
   cout<< "Have you have passport? "  ;
   cin>> passport;
   if (age>= 18 && (passport=="Yes" || passport=="yes")) {
    cout<< "You are welcome." <<endl;
   } else {
    cout<< "You may leave." <<endl;
   }
    return 0;
}