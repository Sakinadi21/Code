#include <iostream>
#include <algorithm> // Required for swap
using namespace std;

int main() {
   int a = 5 , b = 10;
   swap(a, b);  // Swaps the values of a and b
   cout << "a = " << a << endl; // This will print "a = 10"
   cout << "b = " << b << endl; // This will print "b = 5"

   return 0;
}
