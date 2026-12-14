#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fi(R"(D:\PROGRAMMING\vs codes\hellow.txt)");
    int c = 1; 
    char j;
    if(!fi)
    {
        cout << "file does not exist ";
    }

    while(fi.get(j))
    {
        if(j == ' ')
          c ++;
    }
    fi.close();
    cout << "\n num : " << c;
}