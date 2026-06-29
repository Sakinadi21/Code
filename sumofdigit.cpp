#include<iostream>
using namespace std;

int sumOfDigits(int num) {
    int digSum = 0;

    while (num > 0) {
        int lastDig = num % 10; // Extract the last digit
        num /= 10;              // Remove the last digit
        digSum += lastDig;      // Add the digit to the sum
    }

    return digSum;
}

int main() {
    cout << "Sum = " << sumOfDigits(2356) << endl;
    return 0;
}
