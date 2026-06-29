#include <iostream>
#include <vector>
using namespace std;

// ভেক্টর টাইপের সংক্ষিপ্ত ফর্ম
using vi = vector<int>;
using vvi = vector<vi>;

int main() {
    int n, m;
    cin >> n >> m;  // n = নোডের সংখ্যা, m = এজের সংখ্যা ইনপুট নিচ্ছি

    // ১) Adjacency Matrix তৈরি: (n+1)x(n+1), সব এলিমেন্ট ০ দিয়ে ইনিশিয়ালাইজ
    vvi adjm(n + 1, vi(n + 1, 0));

    // এজগুলো সংরক্ষণ করার জন্য একটি ভেক্টর
    vector<pair<int,int>> edges;
    edges.reserve(m);

    // m টি এজ ইনপুট নিয়ে Matrix-এ মার্ক করি
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;      // একটি এজের দুটি ভেরটেক্স ইনপুট
        adjm[x][y] = 1;     // অরিয়েন্টেড হলে শুধু এই লাইন, আর
        adjm[y][x] = 1;     // অ-অরিয়েন্টেড হলে উল্টো দিকে ও ১
        edges.emplace_back(x, y);  // পরে List তৈরি করার জন্য edges-এ সেভ
    }

    // Adjacency Matrix প্রিন্ট করছি
    cout << "Adjacency Matrix:" << '\n';
    for (int i = 1; i <= n; i++) {       // ১ থেকে n পর্যন্ত
        for (int j = 1; j <= n; j++) {
            cout << adjm[i][j] << " ";   // ১ থাকলে edge আছে, ০ থাকলে নেই
        }
        cout << '\n';
    }

    // উদাহরণস্বরূপ ৩ এবং ৭ নোডের কানেকশন চেক
    if (n >= 7) {
        if (adjm[3][7] == 1)
            cout << "3 এবং 7 নোডের মধ্যে এজ আছে\n";
        else
            cout << "3 এবং 7 নোডের মধ্যে কোন এজ নেই\n";
    }

    // ২) Adjacency List তৈরি করার জন্য ভেক্টর অফ ভেক্টর
    vector<vi> adj(n + 1);

    // edges থেকে List তৈরি করছি
    for (auto &e : edges) {
        int x = e.first;
        int y = e.second;
        adj[x].push_back(y);  // x থেকে y তে এজ
        adj[y].push_back(x);  // y থেকে x তে এজ (undirected Graph)
    }

    // Adjacency List প্রিন্ট করছি
    cout << "Adjacency List:" << '\n';
    for (int i = 1; i <= n; i++) {
        cout << i << " -> ";         // কোন নোডের লিস্ট
        for (int v : adj[i]) {
            cout << v << " ";        // লিস্টের প্রতিটি সংযুক্ত নোড
        }
        cout << '\n';
    }

    return 0;
}
