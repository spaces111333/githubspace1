#include <iostream>
using namespace std;
int func1(int a)
{
    if(a == 0 || a == 1 )
     return 1;
    else 
     return a*func1(a-1);
}
int main()
{
    int fact;
    cout << "\n ENTER ANY NUMBER TO MAKE FACTORIAL : ";
    cin >> fact;
    cout << "\n RESULT IS : "<<func1(fact);
    return 0;
}