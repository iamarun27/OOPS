#include <iostream>
using namespace std;

class Shape
{

public:
  virtual void draw()
  {
    cout << "Generic drawing..." << endl;
  }
};

class Circle : public Shape
{
public:
  void draw() override
  {
    cout << "Circle drawing ..." << endl;
  }
};

class Rectangle : public Shape
{
public:
  void draw() override
  {
    cout << "REctangle drawing ..." << endl;
  }
};

class Triangle : public Shape
{
public:
  void draw() override
  {
    cout << "Triangle drawing ..." << endl;
  }
};

void shapeDrawing(Shape *s)
{
  s->draw();
}

int main()

{

  // Circle C;
  // C.draw();

  Circle c;
  Rectangle r;

  // Shape *s = &c;
  //  upcasting
  shapeDrawing(&c);
  shapeDrawing(&r);

  Triangle *t = new Triangle();
  shapeDrawing(t);

  return 0;
}