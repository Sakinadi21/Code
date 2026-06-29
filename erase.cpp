#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> vec = {1, 2, 3, 4, 5};

   vec.erase(vec.begin() + 3); // Removes element at index 3 (4)
   cout << endl;

   vec.erase(vec.begin() + 1, vec.begin() + 3); // Removes elements from index 1 to 2 (2, 3)
   vec.insert(vec.begin() + 2, 100); // Inserts 100 at index 2

   // vec.clear(); // Uncomment to clear the vector

   cout << "Size: " << vec.size() << endl;
   cout << "Capacity: " << vec.capacity() << endl;

   for (int val : vec) {
       cout << val << " ";
   }
   cout << endl;

   cout << "Is empty: " << vec.empty() << endl;
   return 0;
}
