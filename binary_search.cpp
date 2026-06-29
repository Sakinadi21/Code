#include <iostream>
#include <vector>       // Required for vector
#include <algorithm>    // Required for binary_search
using namespace std;

int main() {
   vector<int> vec = {1, 2, 3, 4, 5};

   // binary_search returns true if 10 is found, false otherwise
   cout << binary_search(vec.begin(), vec.end(), 10) << endl;

   return 0;
}
//Since 10 is not in the vector {1, 2, 3, 4, 5}, it will return 0.
