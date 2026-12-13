#include <iostream>
using namespace std;
int main()
{
    int a = 0, b = 0, c = 0;
    cout << "\n ENTER ANY THREE NUMBER SPERATED BY SPACE : ";
    cin >> a >> b >> c;
    
    if(a > b && a > c)
    {
        cout << "\n GREATER NUMBER IS : " << a;
    }
    else if (b>c && b>a)
      cout << "\n GREATER NUMBER IS : " << b;
    else 
      cout << "\n GREATER NUMBER IS : " << c;  
      
      return 0;
}