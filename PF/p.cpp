#include <iostream>
#include <string>
using namespace std;
int main () {
    int a, b;
    double d;
    string c;
    cout<< "Have you submitted your dues? ";
    cin>>c;
    cout<< "Enter your obtained marks in previous smester: ";
    cin>> a;
    cout<< "Enter your total marks : ";
    cin>> b;
    d = (a*100)/b ;
    cout<< "Your marks in percentage is : " <<d<< "%" <<endl; 
    if ( d >= 80 && (c == "yes" || c == "Yes"))
    {
       cout<< "Congraulations! You have got 40% discount." <<endl;
    }
    else
    { 
        cout<< "Congraulations! You have got 20% discount." <<endl;
    }
    
    return 0;
}