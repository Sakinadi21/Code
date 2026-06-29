#include<iostream>
using namespace std;

// Function to merge two sorted subarrays
void Merge(int arr[], int l, int mid, int r) {
    int n1 = mid - l + 1;    // Length of the left subarray
    int n2 = r - mid;        // Length of the right subarray

    int a[n1], b[n2];        // Temporary arrays

    // Copy elements to left temporary array a[]
    for (int i = 0; i < n1; i++) {
        a[i] = arr[l + i];
    }

    // Copy elements to right temporary array b[]
    for (int i = 0; i < n2; i++) {
        b[i] = arr[mid + 1 + i];
    }

    int i = 0;      // Pointer for a[]
    int j = 0;      // Pointer for b[]
    int k = l;      // Pointer for main array arr[]

    // Merge the two sorted arrays
    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            arr[k++] = a[i++];
        } else {
            arr[k++] = b[j++];
        }
    }

    // Copy any remaining elements from a[]
    while (i < n1) {
        arr[k++] = a[i++];
    }

    // Copy any remaining elements from b[]
    while (j < n2) {
        arr[k++] = b[j++];
    }
}

// Recursive MergeSort function
void MergeSort(int arr[], int l, int r) {
    if (l < r) {                            // Check if more than one element
        int mid = (l + r) / 2;              // Use mid = (l + r) / 2 formula
        MergeSort(arr, l, mid);             // Recursively sort left half
        MergeSort(arr, mid + 1, r);         // Recursively sort right half
        Merge(arr, l, mid, r);              // Merge the two halves
    }
}

int main() {
    int n;
    cin >> n;               // Input array size
    int arr[n];             // Declare array of size n

    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    MergeSort(arr, 0, n - 1);   // Call MergeSort on full array

    // Output sorted array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
