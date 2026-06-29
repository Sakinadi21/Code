#include <iostream>
#include <vector>       // Vector container
#include <deque>        // Deque container
#include <list>         // List container
#include <stack>        // Stack container
#include <queue>        // Queue container
#include <set>          // Set container
#include <map>          // Map container
#include <algorithm>    // Algorithms like sort, find, etc.
#include <iterator>     // For iterators
#include <functional>   // For function objects (e.g., greater<>)
#include <unordered_map>// Unordered map
#include <unordered_set>// Unordered set
#include <numeric>      // For accumulate function (required)
using namespace std;

int main() {
    // -------- Vector --------
    cout << "Vector Example:" << endl;
    vector<int> vec = {1, 2, 3, 4, 5};  // Creating a vector
    vec.push_back(6);  // Adding an element to the end
    vec.pop_back();    // Removing the last element
    cout << "Vector elements: ";
    for (int v : vec) { // Iterating through vector
        cout << v << " ";
    }
    cout << endl;

    // -------- Deque --------
    cout << "Deque Example:" << endl;
    deque<int> dq = {10, 20, 30};  // Creating a deque
    dq.push_front(5);  // Adding an element at the front
    dq.push_back(40);  // Adding an element at the back
    dq.pop_front();    // Removing the first element
    cout << "Deque elements: ";
    for (int v : dq) { // Iterating through deque
        cout << v << " ";
    }
    cout << endl;

    // -------- List --------
    cout << "List Example:" << endl;
    list<int> lst = {1, 2, 3, 4};  // Creating a list
    lst.push_back(5);  // Adding an element to the back
    lst.push_front(0); // Adding an element to the front
    lst.remove(3);    // Removing an element (value 3)
    cout << "List elements: ";
    for (int v : lst) { // Iterating through list
        cout << v << " ";
    }
    cout << endl;

    // -------- Stack --------
    cout << "Stack Example:" << endl;
    stack<int> st;    // Creating a stack
    st.push(10);      // Pushing elements onto the stack
    st.push(20);
    st.push(30);
    cout << "Top of stack: " << st.top() << endl;  // Accessing top element
    st.pop();  // Popping the top element
    cout << "Top after pop: " << st.top() << endl;
    cout << endl;

    // -------- Queue --------
    cout << "Queue Example:" << endl;
    queue<int> q;  // Creating a queue
    q.push(100);   // Pushing elements onto the queue
    q.push(200);
    q.push(300);
    cout << "Front of queue: " << q.front() << endl;  // Accessing front element
    q.pop();  // Popping the front element
    cout << "Front after pop: " << q.front() << endl;
    cout << endl;

    // -------- Set --------
    cout << "Set Example:" << endl;
    set<int> s = {5, 10, 15, 20};  // Creating a set (unique elements)
    s.insert(25);  // Inserting an element
    s.erase(10);   // Erasing an element
    cout << "Set elements: ";
    for (int v : s) {  // Iterating through set
        cout << v << " ";
    }
    cout << endl;

    // -------- Map --------
    cout << "Map Example:" << endl;
    map<int, string> m;   // Creating a map (key-value pairs)
    m[1] = "One";
    m[2] = "Two";
    m[3] = "Three";
    m.insert({4, "Four"});
    cout << "Map elements: ";
    for (auto p : m) {  // Iterating through map
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    // -------- Unordered Map --------
    cout << "Unordered Map Example:" << endl;
    unordered_map<int, string> um;   // Creating an unordered map (no specific order)
    um[1] = "Apple";
    um[2] = "Banana";
    um[3] = "Cherry";
    cout << "Unordered map elements: ";
    for (auto p : um) {  // Iterating through unordered map
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    // -------- Unordered Set --------
    cout << "Unordered Set Example:" << endl;
    unordered_set<int> us = {1, 2, 3, 4};  // Creating an unordered set (no specific order)
    us.insert(5);  // Inserting an element
    us.erase(3);   // Erasing an element
    cout << "Unordered set elements: ";
    for (int v : us) {  // Iterating through unordered set
        cout << v << " ";
    }
    cout << endl;

    // -------- Algorithms --------
    cout << "Algorithms Example:" << endl;
    vector<int> algoVec = {9, 2, 7, 5, 1};

    // Sorting the vector
    sort(algoVec.begin(), algoVec.end());
    cout << "Sorted vector: ";
    for (int v : algoVec) {  // Iterating through sorted vector
        cout << v << " ";
    }
    cout << endl;

    // Finding an element in the vector
    auto it = find(algoVec.begin(), algoVec.end(), 7);
    if (it != algoVec.end()) {
        cout << "Element 7 found at position: " << distance(algoVec.begin(), it) << endl;
    } else {
        cout << "Element 7 not found!" << endl;
    }

    // Reversing the vector
    reverse(algoVec.begin(), algoVec.end());
    cout << "Reversed vector: ";
    for (int v : algoVec) {  // Iterating through reversed vector
        cout << v << " ";
    }
    cout << endl;

    // -------- Function Objects --------
    cout << "Function Objects Example:" << endl;
    vector<int> vec2 = {10, 20, 30, 5, 15};

    // Using greater<int> to sort in descending order
    sort(vec2.begin(), vec2.end(), greater<int>());
    cout << "Sorted in descending order: ";
    for (int v : vec2) {
        cout << v << " ";
    }
    cout << endl;

    // -------- Iterator Example --------
    cout << "Iterator Example:" << endl;
    vector<int>::iterator itVec;
    for (itVec = vec.begin(); itVec != vec.end(); ++itVec) {
        cout << *itVec << " ";  // Dereferencing iterator to get the value
    }
    cout << endl;

    // -------- Binary Search --------
    cout << "Binary Search Example:" << endl;
    sort(vec.begin(), vec.end());  // Sort the vector for binary search
    cout << binary_search(vec.begin(), vec.end(), 15) << endl;  // Search for 15
    cout << binary_search(vec.begin(), vec.end(), 100) << endl; // Search for 100 (not found)

    // -------- Accumulate --------
    cout << "Accumulate Example:" << endl;
    int sum = accumulate(vec.begin(), vec.end(), 0); // Sum of elements in the vector
    cout << "Sum of elements: " << sum << endl;

    return 0;
}
