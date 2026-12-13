#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
  int a = 0,sum = 0;
  cout << "\n ENTER ANY NUMBER : ";
  cin >> a;
  int b = a;
  while(a>0)
  {
      sum += a % 10;
      a /= 10;
  }

  cout << "\n SUM OF " << b << " IS  : " << sum;
}