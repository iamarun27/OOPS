#include <iostream>
using namespace std;

// class Add
// {
// public:
//   int sum(int x, int y)
//   {
//     cout << "Sum of two int" << endl;
//     return x + y;
//   }

//   int sum(int x, int y, int z)
//   {
//     cout << "Sum of 3 ints" << endl;
//     return x + y + z;
//   }

//   double sum(double x, double y)
//   {
//     cout << "Sum of two double" << endl;
//     return x + y;
//   }
// };

class Complex
{
public:
  int real;
  int img;

  Complex()
  {
    real = img = -1;
  }

  Complex(int r, int i) : real(r), img(i) {};

  // syntax
  // Ret_type operator <op> (args){

  // }

  Complex operator+(const Complex &B)
  {
    // this A ka instance
    Complex temp;
    temp.real = this->real + B.real;
    temp.img = this->img + B.img;
    return temp;
  }

  bool operator==(const Complex &B)
  {
    // this A ka instance
    return (this->real == B.real && this->img == B.img);
  }

  void print()
  {
    cout << this->real << " + i" << this->img << endl;
  }
};

int main()
{
  // int x = 5;
  // int y = 5;
  // int z = 10;

  // Add add;
  // cout << add.sum(x, y) << endl;
  // cout << add.sum(x, y, z) << endl;
  // cout << add.sum(3.4, 4.2) << endl;

  Complex A(2, 5);
  A.print();

  Complex B(2, 3);
  B.print();

  Complex C = A + B;
  C.print();

  bool a = A == B;
  cout << a << endl;

  

  return 0;
}