#include <iostream>
using namespace std;

#define PI 3.1415

float circleArea(float r)
{
  return r * PI * r;
}

int main()
{
  cout << "Area of circle : " << circleArea(2);
  return 0;
}