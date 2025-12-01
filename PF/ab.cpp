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
     cout << "You"  <<(age >= 30 && gender == "Male" && martial == "unmarried" || age >= 25 && gender == "Female" && martial == "unmarried"  || martial == "married"?" get": " did not get") <<" insurance . ";
      
return 0;
}