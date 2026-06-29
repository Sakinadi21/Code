#include<iostream>
#include <vector>
using namespace std;

int main() {
 vector<int> vec1(10,-1); // 10 ta -1 print hbe
   cout<<endl;
   vector<int> vec2(5,3);  //dynamic programing - tabulation DP{} {}

   for(int val : vec1) {
    cout << val << " ";

   }
   cout<<endl;
    for(int val : vec2) {
    cout << val << " ";
   }
   cout << endl;
   return 0;
   }

