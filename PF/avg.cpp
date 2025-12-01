#include <iostream>
using namespace std;

int main() {
    int j = 17, i = 18, h = 16, g = 15, f = 17, e = 17, d = 18, c = 16, b = 15, a = 16;
    
   
    double average = static_cast<double>(a + b + c + d + e + f + g + h + i + j) / 10;

    cout << "Average age is : " << average << endl;
    

char line[25];
cout << " Type Line and enter\n>";
cin.get( line, 25 );
cout << ' ' << line;

    return 0;
}
