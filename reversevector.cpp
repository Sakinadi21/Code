#include <iostream>
#include <vector>
#include <algorithm> // Required for sort
using namespace std;

int main() {
    vector<int> vec = {1, 2, 3, 4, 5};

    reverse(vec.begin(), vec.begin() + 3); // Reverse the first three elements

    // Print the modified vector
    for (auto p : vec) {
        cout << p << " ";
    }
    cout << endl;

    return 0;
}
