#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Hello World! I am here!" << endl;
  cout << "Hello there!" << endl;
  cout << "Hola!" << endl; 
  cout << "Ni hao" << endl; 

  MyClass a(5);
  cout << a.getX() << endl;
}
