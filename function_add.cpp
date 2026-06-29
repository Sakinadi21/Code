#include <iostream>
using namespace std;

// Function to print a number
void print(int num) {
    cout << num << endl;
}

// Function to add two numbers and print them
int add(int num1, int num2) {
    print(num1);     // Print first number
    print(num2);     // Print second number
    int sum = num1 + num2;
    return sum;      // Return the sum
}

int main() {
    int a = 2;
    int b = 3;
    cout << add(a, b) << endl;  // Print the result of add(a, b)
    return 0;
}
