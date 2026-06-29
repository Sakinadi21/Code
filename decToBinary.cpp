#include <iostream>
using namespace std;

int decToBinary(int decNum) {
    int ans = 0, pow = 1;  // Declare and initialize variables properly.

    while (decNum > 0) {  // Use the correct variable name.
        int rem = decNum % 2;  // Calculate the remainder.
        decNum /= 2;  // Update the decimal number by dividing by 2.
        ans += (rem * pow);  // Add the current binary digit to the result.
        pow *= 10;  // Move to the next binary place (multiply by 10).
    }

    return ans;  // Return the final binary number.
}

int main() {
    int decimalNumber;
    cout << "Enter a decimal number: ";
    cin >> decimalNumber;

    int binaryNumber = decToBinary(decimalNumber);
    cout << "The binary equivalent is: " << binaryNumber << endl;

    return 0;
}
