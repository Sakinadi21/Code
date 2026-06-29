#include <iostream>
using namespace std;
// this is starting of code
int main() {

  int a = 10;
  int b = a++; //kaam : update
  cout << "a = " << a << endl;
  cout << "b = a++ = " << b << endl;

  int c = 15;
  int d = ++c; // update : kaam
  cout << "c = " << c << endl;
  cout << "d = ++c = " << d << endl;

  int e = 20;
  int f = e--; //kaam : update
  cout << "e = " << e << endl;
  cout << "f = e-- = " << f << endl;

  int g = 15;
  int h = --g; // update : kaam
  cout << "g = " << g << endl;
  cout << "h = --g = " << h << endl;

   return 0;
}

