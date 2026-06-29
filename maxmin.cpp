#include <iostream>
#include <queue>
using namespace std;

int main() {
   priority_queue<int> maxHeap;  // Default: Max-Heap
   priority_queue<int, vector<int>, greater<int>> minHeap; // Min-Heap

   // Insert elements into both heaps
   maxHeap.push(5);
   maxHeap.push(3);
   maxHeap.push(10);
   maxHeap.push(4);

   minHeap.push(5);
   minHeap.push(3);
   minHeap.push(10);
   minHeap.push(4);

   // Print Max-Heap (Largest to Smallest)
   cout << "Max-Heap: ";
   while (!maxHeap.empty()) {
       cout << maxHeap.top() << " ";
       maxHeap.pop();
   }
   cout << endl;

   // Print Min-Heap (Smallest to Largest)
   cout << "Min-Heap: ";
   while (!minHeap.empty()) {
       cout << minHeap.top() << " ";
       minHeap.pop();
   }
   cout << endl;

   return 0;
}

