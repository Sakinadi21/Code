#include <iostream>
#include <algorithm>  // Include this for sort()
using namespace std;

int main() {
    int arr[5] = {3, 5, 1, 8, 2};

    sort(arr, arr + 5); // Sorts the array in ascending order

    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
