#include <iostream>
using namespace std;

class abc
{
public:
  int x, y;

  abc() : x(0), y(0) {}

  static void print()
  {
    // this no this pointer accessible
    // cout << x << " " << y << endl;
  }
};

// int abc::x;
// int abc::y;

int main()
{

  abc obj1;
  obj1.print();
  abc::print();
  obj1.print();
  abc obj2;

  abc::print();
  abc::print();

  return 0;
}