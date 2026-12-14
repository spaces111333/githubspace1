#include <iostream>
using namespace std;
class base
{
    public:
    virtual void area(int, int) = 0;
};
class rect : public base
{
   public:
   void area(int l, int b) override
   {
     cout << "\n AREA OF RECTANGLE : " << l*b;
   }
};
class tri : public base 
{
    public :
    void area(int l , int b) override
    {
        float a = float(l) * float(b);
        cout << "\n AREA OF TRIANGLE : "<<b*0.5 ;
    }
};
int main()
{
    base *b; rect r; tri t;
    b = &r;
    b -> area(1,2);
    b = &t;
    b -> area(1,2);

}