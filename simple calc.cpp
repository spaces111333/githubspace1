#include <iostream>
using namespace std;
int main()
{
    int num1 = 0, num2 = 0;
    char ch;
    cout << "\n ENTER A NUMBER 1 : ";
    cin >> num1;
    cout << "\n ENTER A NUMBER 2 : ";
    cin >> num2;
    cout << "\n ENTER A OPERATION (+,-,/,*)  : "; 
    cin >> ch;
    
    switch(ch)
    {
        case '+': cout << "\n RESULT : "<< num1 + num2;break;
        case '-': cout << "\n RESULT : "<< num1 - num2;break;
        case '*': cout << "\n RESULT : "<< num1 * num2;break;
        case '/': cout << "\n RESULT : "<< num1 / num2;break;
    }
    



}