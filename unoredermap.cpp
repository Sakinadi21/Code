#include <iostream>
#include <unordered_map>  // Include correct header file
using namespace std;

int main() {
    unordered_map<string, int> n; // Corrected spelling

    n.emplace("tv", 100);
    n.emplace("laptop", 100);
    n.emplace("fridge", 100);
    n.emplace("watch", 100);
    n.emplace("mobile", 100);

    // Printing elements (unordered)
    for (auto p : n) {
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}
