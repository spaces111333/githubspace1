#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fi(R"(D:\PROGRAMMING\vs codes\hellow.txt)");
    int c = 0; 
    char j;
    if(!fi)
    {
        cout << "file does not exist ";
    }

    while(fi.get(j))
    {
     
          c ++;
    }
    fi.close();
    cout << "\n num : " << c;
}