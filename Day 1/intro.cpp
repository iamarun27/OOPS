#include <iostream>
using namespace std;

class Student
{
public:
  // attributes
  int id;
  int age;
  string name;
  int nos;
  int *gpa;

  // ctor : default ctor
  Student()
  {
    cout << "Student default ctor called" << endl;
  }

  // ctor : parameterized
  Student(int id, int age, string name, int nos, float gpa)
  {
    cout << "Paremeterized constructor is called" << endl;

    this->id = id;
    this->age = age;
    this->name = name;
    this->nos = nos;
    this->gpa = new int(gpa);
  }

  // copy ctor

  Student(const Student &srcobj)
  {
    cout << "Student copy constructor called" << endl;
    this->id = srcobj.id;
    this->age = srcobj.age;
    this->name = srcobj.name;
    this->nos = srcobj.nos;
  }

  // behaviour or methods or functon
  void study()
  {
    cout << this->name << " Sudying" << endl;
  }


  void sleep()
  {
    cout << this->name << " Sleeping" << endl;
  }

  void bunk()
  {
    cout << this->name << " Bunking" << endl;
  }

  // dtor
  ~Student()
  {
    cout << " Student default dtor called" << endl;
    delete this->gpa;
  }
};

int main()
{

  // Student A;
  // A.id = 1;
  // A.age = 21;
  // A.name = "Arun";
  // A.nos = 6;

  // A.study();

  // Student A(4, 21, "Arun", 6);
  // Student B(5, 26, "Aman", 0);
  // Student C(6, 19, "Komal", 3);
  // Student D(9, 24, "Devesh", 8);

  // cout << A.name << " " << A.age << endl;
  // A.bunk();
  // B.sleep();

  // copy ctor

  // Student C = A;
  // Student C(A);
  // cout << C.name << " " << C.age << endl;

  // dynamic allocation - pointer
  Student *A = new Student(1, 14, "Babbar", 7, 9.2);
  cout << A->name << endl;
  cout << A->age << endl;
  A->study();
  delete A;

  return 0;
}
