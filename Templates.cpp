#include <iostream>
using namespace std;
void s()
{
    cout << "hi";
}
int main()
{
    void (*p) ();
    p = s;
    p();
    return 0;
}