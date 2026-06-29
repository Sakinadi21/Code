#include<iostream>
using namespace std;

int main() {
    int n = 15;
    long int n2 = 15;
    long long int n3 = 15;

    cout << __builtin_popcount(n) << endl;      // Counts 1s in the binary representation of n
    cout << __builtin_popcount(n2) << endl;     // Counts 1s in the binary representation of n2
    cout << __builtin_popcount(n3) << endl;     // Counts 1s in the binary representation of n3

    return 0;
}
