#include <iostream>
using namespace std;

int subtractBinary(int a, int b)
{
    int ans = 0;
    int borrow = 0;
    int power = 1;

    while (a > 0 || b > 0)
    {
        int bitA = a % 10;
        int bitB = b % 10;

        bitA -= borrow;

        if (bitA < bitB)
        {
            bitA += 2;  // Borrow from next bit
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        int sub = bitA - bitB;
        ans += sub * power;

        power *= 10;
        a /= 10;
        b /= 10;
    }

    // If there's still borrow, result is negative in unsigned logic.
    if (borrow == 1)
    {
        cout << "Subtraction not possible (Negative result in unsigned binary)" << endl;
        return -1;
    }

    return ans;
}

int32_t main()
{
    int a, b;
    cin >> a >> b;  // Input two binary numbers, e.g., 1010 and 1001
    cout << subtractBinary(a, b) << endl;
}
