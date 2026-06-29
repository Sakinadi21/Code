#include <iostream>
#include <vector>       // Required for vector
#include <algorithm>    // Required for max_element
using namespace std;

int main() {
   vector<int> vec = {1, 2, 3, 4, 5};

   // Find and print the maximum element in the vector
   cout << *(max_element(vec.begin(), vec.end())) << endl;

   return 0;
}
