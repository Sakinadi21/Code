#include<iostream>
#include<string>
#include<vector>
using namespace std;

const int N = 1001;
int dp[N][N];

// Function to build the dp table using bottom-up approach
void buildLCS(string &s1, string &s2, int n, int m) {
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (i == 0 || j == 0) dp[i][j] = 0; // Base case: empty string
            else if (s1[i - 1] == s2[j - 1])    // If characters match
                dp[i][j] = 1 + dp[i - 1][j - 1];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]); // Take max
        }
    }
}

// Function to reconstruct the LCS string from the dp table
string getLCS(string &s1, string &s2, int n, int m) {
    string lcs = "";
    int i = n, j = m;

    // Traverse the dp table from bottom-right to top-left
    while (i > 0 && j > 0) {
        if (s1[i - 1] == s2[j - 1]) {
            lcs = s1[i - 1] + lcs; // Include matching character
            i--; j--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            i--; // Move up
        } else {
            j--; // Move left
        }
    }

    return lcs;
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.size(), m = s2.size();

    buildLCS(s1, s2, n, m);               // Fill the dp table

    string result = getLCS(s1, s2, n, m); // Get the LCS string

    cout << "Length of LCS: " << dp[n][m] << endl;
    cout << "LCS: " << result << endl;

    return 0;
}
