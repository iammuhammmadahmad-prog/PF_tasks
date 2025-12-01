#include <iostream>
#include<bitset>
using namespace std;
int main () {
    int a= 0b1000101000,b=0b1111000111,A;
    A = a | b ;
    cout<< bitset<10>(A)<< endl;
    return 0;
}