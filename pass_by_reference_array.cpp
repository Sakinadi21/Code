#include<iostream>
using namespace std;

void changeArr(int arr[],int size){
    cout <<"In function\n";
    for(int i=0;i<size;i++){
        arr[i] =2* arr[i];
    }

}
int main(){

    int n;
    cin >> n; // Input size of array
    int arr[n]; // Declare array of given size
    for(int i=0;i<n;i++){
        cin >> arr[i]; // Input array elements
    }

    changeArr(arr,n); // Call function to change array elements
    for(int i=0;i<n;i++){
        cout << arr[i] << " "; // Print modified array elements
    }
    cout << endl; // New line after printing array

}