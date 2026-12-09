#include <iostream>
using namespace std;

class Student
{
private:
  int id;
  int age;
  string name;
  int nos;

  float *gpa;
  string gf;

public:
  // setter
  void setGpa(float a)
  { // layer of authentication
    *this->gpa = a;
  }
  float getGpa() const
  {
    return *this->gpa;
  }
  // ctor: Default

  Student()
  {
    cout << "Student default ctor called" << endl;
  }

  // parameterized ctor

  Student(int id, int age, string name, int nos, float gpa, string gf)
  {
    cout << "Student parameterized ctor called" << endl;
    this->id = id;
    this->age = age;
    this->name = name;
    this->nos = nos;
    this->gpa = new float(gpa);
    this->gf = gf;
  }

  // copy ctor

  Student(const Student &srcobj)
  {
    cout << "Student copy ctor called" << endl;
    this->id = srcobj.id;
    this->age = srcobj.age;
    this->name = srcobj.name;
    this->nos = srcobj.nos;
  }

  void study()
  {
    cout << this->name << " is  studying." << endl;
  }

  void sleep()
  {
    cout << this->name << " is  sleeping." << endl;
  }

  void bunk()
  {
    cout << this->name << " is  bunking." << endl;
  }

  // dtor
  ~Student()
  {
    cout << "Student dtor called" << endl;
  }

private:
  void gfChatting()
  {
    cout << this->name << " chatting with gf" << endl;
  }
};

int main()
{

  Student A(1, 12, "Arun", 5, 7.9, "Aman");
  cout << A.getGpa() << endl;
  A.setGpa(6.7);
  cout << A.getGpa() << endl;

  // cout << A.gf << endl

  return 0;
}