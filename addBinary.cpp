#include <iostream>
using namespace std;

int addBinary(int a, int b)
{
    int ans = 0;
    int prevCarry = 0;
    int power = 1; // For correct place value

    while (a > 0 || b > 0 || prevCarry > 0)
    {
        int bitA = a % 10;
        int bitB = b % 10;

        int sum = bitA + bitB + prevCarry;

        ans += (sum % 2) * power;
        prevCarry = sum / 2;

        power *= 10;
        a /= 10;
        b /= 10;
    }

    return ans;
}

int32_t main()
{
    int a, b;
    cin >> a >> b;  // Input two binary numbers like 1011 and 1101
    cout << addBinary(a, b) << endl;
}
