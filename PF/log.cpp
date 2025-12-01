#include<iostream>
#include <string>
using namespace std;
int main() {
    string  martial ; string gender ; int age;
    cout << "Are you married?" ;
    cin >> martial ;
    cout << "what is your gender ?";
    cin >> gender;
    cout << "What is your age?" ;
    cin >> age ;
    
        if (age >= 30 && gender == "Male" && martial == "unmarried" || age >= 25 && gender == "Female" && martial == "unmarried"  || martial == "married" )
       { cout << "You get insurance."; }
       
    else {
        cout <<"You did not get insurance.";
    }
return 0;
}