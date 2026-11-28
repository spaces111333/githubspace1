#include <iostream>
#include <vector>
#include <fstream>
using namespace std;
int main()
{
   ofstream fi;
   string a,b;
   fi.open(R"(i am.txt)" );
   fi << "hellow \nhellow ";
   fi.close();
   ifstream fi1;
   fi1.open(R"(i am.txt)");
   fi1 >> a >> b;
   cout << a <<endl << b;
   fi1.close(); 


} 