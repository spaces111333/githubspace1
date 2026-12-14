#include <iostream>
using namespace std;
int main()
{
    int rollNo;
    string name;
    cout << "Enter Roll Number: ";  
    cin >> rollNo;
    cout << "Enter Student Name: ";
    cin.ignore();
    getline(cin, name);   
    cout << endl <<  name;
  }
