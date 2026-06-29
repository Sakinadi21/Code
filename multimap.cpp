#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    multimap<string, int> n;

    n.emplace("tv", 100);
    n.emplace("tv", 100);
    n.emplace("tv", 100);
    n.emplace("tv", 100);
    n.emplace("tv", 100);

    // Erase only the first occurrence of "tv"
    n.erase(n.find("tv"));

    // Printing the remaining elements
    for (auto p : n) {
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}
