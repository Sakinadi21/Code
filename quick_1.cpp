#include<iostream>
using namespace std;

// Function to swap two elements in the array
void swap(int arr[], int i, int j) {
    int temp = arr[i];     // Store arr[i] in a temporary variable
    arr[i] = arr[j];       // Assign arr[j] to arr[i]
    arr[j] = temp;         // Assign temp to arr[j]
}

// Partition function using the first element as pivot
int partition(int arr[], int l, int r) {
    int pivot = arr[l];    // Take the first element as pivot
    int i = l + 1;         // Start i just after pivot index

    // Traverse the rest of the array
    for (int j = l + 1; j <= r; j++) {
        if (arr[j] < pivot) {  // If element is less than pivot
            swap(arr, i, j);   // Swap it to the left part
            i++;               // Move i forward
        }
    }

    // Place pivot in its correct sorted position
    swap(arr, l, i - 1);       // Swap pivot with element at i - 1
    return i - 1;              // Return the final pivot position
}

// QuickSort function using recursion
void quickSort(int arr[], int l, int r) {
    if (l < r) {                            // Base case: at least 2 elements
        int pi = partition(arr, l, r);      // Partition and get pivot index

        quickSort(arr, l, pi - 1);          // Recursively sort left subarray
        quickSort(arr, pi + 1, r);          // Recursively sort right subarray
    }
}

int main() {
    int n;
    cin >> n;               // Input: number of elements in array

    int arr[n];             // Declare array of size n

    for (int i = 0; i < n; i++) {
        cin >> arr[i];      // Input array elements
    }

    quickSort(arr, 0, n - 1);   // Call quickSort with full array bounds

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";  // Print sorted array
    }

    return 0; // Indicate successful program execution
}
