#include <iostream>
using namespace std;

string onesComplement(string binary) {
    for (int i = 0; i < binary.length(); i++) {
        binary[i] = (binary[i] == '0') ? '1' : '0';
    }
    return binary;
}

string twosComplement(string binary) {
    string one = "1";
    string oneComp = onesComplement(binary);
    
    // Binary addition of oneComp and "1"
    string result = "";
    int carry = 0;
    int i = oneComp.length() - 1;
    int j = one.length() - 1;

    while (i >= 0 || j >= 0 || carry) {
        int bit1 = (i >= 0) ? oneComp[i--] - '0' : 0;
        int bit2 = (j >= 0) ? one[j--] - '0' : 0;

        int sum = bit1 + bit2 + carry;
        result = char((sum % 2) + '0') + result;
        carry = sum / 2;
    }

    return result;
}

int32_t main() {
    string binary;
    
    cin >> binary;

    cout << "1's Complement: " << onesComplement(binary) << endl;
    cout << "2's Complement: " << twosComplement(binary) << endl;
}
