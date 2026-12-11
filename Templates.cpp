#include <iostream>
using namespace std;
void s()
{
    cout << "hi";
}
void he()
{
    cout << "\n hellow ";
}
int main()
{
    void (*p) ();
    p = s;
    p();
    p = he;
    p();
    return 0;
}