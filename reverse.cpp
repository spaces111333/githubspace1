#include <iostream>
using namespace std;
int main()
{
    char *pt;
    char a[50];
   cin.getline(a,50);
   pt = a;
   string f;
   
   for(;*pt != '\0'; pt ++);
   for(;pt >= &a[0]; pt --)
   {
      f = f + *pt;
   }
   cout << endl <<  f;
}