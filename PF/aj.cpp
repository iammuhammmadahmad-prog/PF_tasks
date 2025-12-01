#include <iostream>
using namespace std;
void factorial()
{
  int a;
  int c;
  cout << "Enter the number : ";
  cin >> a;
  int b = 1;
  c = a;
  while (c > 0)
  {
    b = b * c;
    c--;
  }
  cout << "Factorial is : " << b;
}
int main()
{

  factorial();

  return 0;
}