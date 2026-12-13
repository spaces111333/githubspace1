#include <iostream>
using namespace std;
class account
{
    int ano = 0;float intial = 0;
    string name;
    
    public:
    account(int no, string n, float in)
    {
        ano = no;
        name = n;
        intial = in;
    }

    void disp()
    {
        cout << "\n ACCOUNT NUMBER : " << ano;
        cout << "\n NAME OF ACCOUNT HOLDER : " << name;
        cout << "\n INTIAL AMOUNT DEPOSITED : " << intial;
    }

    ~account ()
    {
     cout << "\n ----- ACCOUNT DELETED -----";
    }

};
int main()
{
    account a(11,"sundhar",5000);
    a.disp();
    return 0;
}