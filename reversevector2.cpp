#include <iostream>
#include <vector>
#include <algorithm> // Required for sort
using namespace std;

// Modified comparator function for descending order
bool comparator(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second > p2.second) return true;
    if (p1.second < p2.second) return false;

    return p1.first > p2.first;
}

int main() {
    vector<pair<int, int>> vec = {{3, 1}, {2, 1}, {7, 1}, {5, 2}};

    sort(vec.begin(), vec.end(), comparator); // Sort in descending order

    // Print the sorted vector
    for (auto p : vec) {
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}

