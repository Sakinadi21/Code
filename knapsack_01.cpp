#include <iostream>
#include <vector>
using namespace std;

int n, W;  
vector<int> wt, val;
vector<vector<int>> dp;

// n = অবশিষ্ট আইটেম, w = অবশিষ্ট capacity
int knapsack(int n, int w) {
    if (w <= 0 || n == 0) {
        return 0;  // capacity শেষ বা আইটেমের সংখ্যা ০ হলে ০ রিটার্ন
    }
    if (dp[n][w] != -1) {
        return dp[n][w];  // আগে হিসাব করা থাকে সরাসরি রিটার্ন
    }
    // যদি শেষ আইটেমের ওজন capacity ছাড়িয়ে যায়
    if (wt[n - 1] > w) {
        // ঐ আইটেম নিতে পারবো না
        return dp[n][w] = knapsack(n - 1, w);
    } 
    // না এলে দুইটি পছন্দ: না নিয়ে রাখা বা নিয়ে রাখা
    int withoutItem = knapsack(n - 1, w);
    int withItem    = val[n - 1] + knapsack(n - 1, w - wt[n - 1]);
    // বড় ফল dp তে রেখে রিটার্ন
    return dp[n][w] = (withItem > withoutItem ? withItem : withoutItem);
}

int main() {
    cin >> n; // আইটেমের সংখ্যা ইনপুট
    wt.resize(n);
    val.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> wt[i];   // প্রতিটি আইটেমের ওজন ইনপুট
    }
    for (int i = 0; i < n; i++) {
        cin >> val[i];  // প্রতিটি আইটেমের মান ইনপুট
    }
    cin >> W;// ব্যাগের capacity ইনপুট

    // dp টেবিল তৈরি: (n+1)x(W+1), -1 দ্বারা ইনিশিয়ালাইজ
    dp.assign(n + 1, vector<int>(W + 1, -1));

    // knapsack কল ও আউটপুট
    cout << knapsack(n, W) << endl;
    return 0;
}
