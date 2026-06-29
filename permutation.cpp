#include <iostream>
#include <vector>
#include <algorithm> // Required for sort
using namespace std;


int main() {
    string s = "bca";
    prev_permutation(s.begin(),s.end());

    cout << s << endl;
    return 0;
}


