#if !defined(BIRD_H)
#define BIRD_H
#include<iostream>

class Bird
{
  public:
  virtual void ear() = 0;
  virtual void fly() = 0;

  // classes that inherit this class has to implement pyre  virtual functin'
}

class sparrow: public Bird{
  public:
  void eat(){
    std::cout<<"Sparrow eating \n";
  }
}

#endif 