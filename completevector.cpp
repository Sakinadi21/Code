#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
using namespace std;

int main() {
    // 1. Vector Declaration and Initialization
    vector<int> vec = {10, 20, 30, 40, 50};

    // 2. Adding elements
    vec.push_back(60);  // Adds 60 at the end
    vec.push_back(70);  // Adds 70 at the end
    vec.emplace_back(80);  // Adds 80 at the end (more efficient)

    cout << "Vector after push_back and emplace_back: ";
    for (int v : vec) {
        cout << v << " ";  // Prints all elements
    }
    cout << endl;

    // 3. Accessing Elements
    cout << "First element: " << vec.front() << endl;  // Access first element
    cout << "Last element: " << vec.back() << endl;    // Access last element

    // 4. Size and Capacity
    cout << "Size of vector: " << vec.size() << endl;
    cout << "Capacity of vector: " << vec.capacity() << endl;

    // 5. Removing elements
    vec.pop_back();  // Removes the last element (80)
    vec.erase(vec.begin() + 2);  // Removes the element at index 2 (30)
    vec.clear();  // Clears the vector

    cout << "Vector after pop_back, erase, and clear: ";
    for (int v : vec) {
        cout << v << " ";  // Prints all elements
    }
    cout << endl;

    // 6. Sorting and Reversing
    vec = {1, 4, 3, 2, 5};
    sort(vec.begin(), vec.end());  // Sort the vector
    cout << "Sorted vector: ";
    for (int v : vec) {
        cout << v << " ";  // Prints sorted elements
    }
    cout << endl;

    reverse(vec.begin(), vec.end());  // Reverse the vector
    cout << "Reversed vector: ";
    for (int v : vec) {
        cout << v << " ";  // Prints reversed elements
    }
    cout << endl;

    // 7. Find element
    auto it = find(vec.begin(), vec.end(), 3);
    if (it != vec.end()) {
        cout << "Found element: " << *it << endl;
    } else {
        cout << "Element not found!" << endl;
    }

    return 0;
}

