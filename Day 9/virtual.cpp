#include <iostream>
using namespace std;

class Base
{
public:
  Base()
  {
    cout << "Base ctor\n";
  }

  ~Base()
  {
    cout << "Base dctor\n";
  }
};

class Derived : public Base
{
public:
  Derived()
  {
    cout << "Derived ctor\n";
  }

  ~Derived()
  {
    cout << "Derived dctor\n";
  }
};

int main()
{

  Base *b = new Derived();
  delete b;
  return 0;
}