#include<iostream>
using namespace std;

void countSort(int arr[], int n) {
    // Step 1: Find the maximum value in the array
    int k = arr[0];
    for (int i = 1; i < n; i++) {
        k = max(k, arr[i]);
    }

    // Step 2: Create a count array of size (k+1) and initialize with 0
    int count[k + 1] = {0};

    // Step 3: Count the frequency of each element
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Step 4: Calculate cumulative frequency
    for (int i = 1; i <= k; i++) {
        count[i] += count[i - 1];
    }

    // Step 5: Build the output array
    int output[n];
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i]; // Place the element in correct position
        count[arr[i]]--; // Decrement the count
    }

    // Step 6: Copy the sorted elements back to the original array
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

int main() {
    int n;
  
    cin >> n;

    int arr[n]; // Declare array of user-defined size

   
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    countSort(arr, n);

   
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
