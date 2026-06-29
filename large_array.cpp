#include<iostream>
#include<climits> // For INT_MAX and INT_MIN
using namespace std;

int main() {
    int size;
    cin >> size; // Input size of array

    int nums[size]; // Declare array of given size

    // Input array elements
    for (int i = 0; i < size; i++) {
        cin >> nums[i];
    }

    int smallest = INT_MAX; // Initialize to maximum possible integer
    int largest = INT_MIN;  // Initialize to minimum possible integer

    // Traverse the array to find smallest and largest
    for (int i = 0; i < size; i++) {
        smallest = min(nums[i], smallest); // Update smallest if current element is smaller
        largest = max(nums[i], largest);   // Update largest if current element is larger
    }

    // Print results
    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;

    return 0;
}
