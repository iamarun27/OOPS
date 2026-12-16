#include <iostream>
using namespace std;

class abc
{
public:
  int x;
  int *y;

  abc(int _x, int _y) : x(_x), y(new int(_y)) {}

  abc(const abc &obj)
  {
    x = obj.x;
    y = new int(*obj.y);
  }
  void print() const
  {
    printf("X:%d\nPTR Y:%p\nContent of Y (*y):(*y):%d\n\n", x, y, *y);
  }
};

int main()
{
  abc a(1, 2);
  a.print();

  abc b = a;
  b.print();
  *b.y = 20;
  b.print();

  cout << "Printing a\n";

  a.print();

  return 0;
}