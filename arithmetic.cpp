#include <iostream>
using namespace std;
// this is starting of code
int main() {
   int a = 1;
   double b = 5;
   cout << "sum " << (a+b) << endl;
   cout << "difference " << (a-b) << endl;
    cout << "multipication " << (a*b) << endl;
   cout << "divison " << (a/b) << endl; //int/int
   int ans = (5/(double)2);  //typecast e logic e double hwr ktha but logically eta int hce ans karn int ans e variable int dewa
   cout << ans << endl;
    return 0;
}
