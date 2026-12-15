#include <iostream>
using namespace std;

class abc
{
  mutable int x;
  int *y;
  const int z;

public:
  // abc()
  // {
  //   x = 0;
  //   y = new int(0);
  //   z = 0;
  // }
  // ctor

  // abc(int _x, int _y, int _z = 0)
  // {
  //   x = _x;
  //   y = new int(_y);
  //   z = _z;
  // }

  // initialize list
  abc(int _x, int _y, int _z = 0) : x(_x), y(new int(_y)), z(_z)
  {
    cout << "In init list" << endl;
    *y = *y * 10;
  }

  int getX() const
  {
    x = 10;
    return x;
  }

  void setX(int _val)
  {
    x = _val;
  }

  int getY() const
  {
    return *y;
  }

  void setY(int _val)
  {
    *y = _val;
  }

  int getZ() const
  {

    return z;
  }

  // void setZ(int _val)
  // {
  //   z = _val;
  // }
};

void printABC(const abc &a)
{
  cout << a.getX() << " " << a.getY() << " " << a.getZ() << endl;
}

int main()
{
  // abc a;
  // cout << a.getX() << endl;
  // cout << a.getY() << endl;
  abc a(1, 2, 3);
  printABC(a);

  return 0;
}

int main2()
{

  // const int x = 5;
  // initializd can be done but not reassign
  //  x = 99;

  // int * = &x;
  // *p = 10;

  // 2. const with pointer;
  // const int *a = new int(2);
  // int const *a = new int(2);

  // cout << *a << endl;

  // cout << *a << endl;
  // int b = 20;
  // a = &b; // poiner can be re-assign
  // cout << *a << endl;

  // cout << x << endl;

  // 3. const - pointer but non-const data;

  // int *const a = new int(2);
  // cout << *a << endl;
  // *a = 20;
  // cout << *a << endl;

  // const int *const a = new int(10);
  // cout << a << endl;

  return 0;
}