#include <iostream>
using namespace std;

void fun()
{
  int x = 70;
  cout << x << endl;
}

int x = 4; // global
int main()
{
  x = 5;
  int x = 9; // local  to main
  cout << x << endl;
  cout << ::x << endl; // access global with ::

  {
    int x = 50;
    cout << x << endl;
  }
  return 0;
}