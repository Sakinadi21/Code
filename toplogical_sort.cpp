#include <iostream>
#include <vector>
#include <queue>    // queue ব্যবহারের জন্য
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;  
    // n = নোডের সংখ্যা, m = এজের সংখ্যা

    int cnt = 0;  
    // Topological sort-এ কয়টি নোড প্রসেস হয়েছে ট্র্যাক করতে

    // Adjacency list এবং ইনডিগ্রি ভেক্টর ডাইনামিক ইনিশিয়ালাইজ
    vector<vector<int>> adj(n);
    // adj[u] তে u থেকে যেসব v তে এজ আছে সেগুলো থাকবে

    vector<int> indeg(n, 0);
    // indeg[v] হল v-এর ইনডিগ্রি, অর্থাৎ কয়টি এজ v-তে আসছে

    // m টি এজ ইনপুট নিয়ে adj এবং indeg পূরণ
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        // u -> v দিকনির্দেশিত এজ

        adj[u].push_back(v);
        // u থেকে v তে এজ যোগ করলাম

        indeg[v]++;
        // v তে আসা এজের সংখ্যা (ইনডিগ্রি) বৃদ্ধি
    }

    // priority_queue নয়, simple queue দিয়ে শুরু করা যায়
    queue<int> q;
    // ইনডিগ্রি শূন্য নোডগুলো প্রথমে queue-তে পুশ
    for (int i = 0; i < n; i++) {
        if (indeg[i] == 0) {
            q.push(i);
            // কোনো ইনডিগ্রি না থাকলে শুরুতে প্রসেস হবে
        }
    }

    // Topological sort করার লুপ
    while (!q.empty()) {
        cnt++;  
        // একটি নোড প্রসেস হোল, কাউন্ট বাড়ালো

        int x = q.front();
        q.pop();
        // queue থেকে নোড বের করলাম

        cout << x << " ";
        // প্রসেস করা নোড প্রিন্ট

        // x থেকে যেসব নোডে এজ ছিল, তাদের ইনডিগ্রি কমাচ্ছি
        for (int v : adj[x]) {
            indeg[v]--;
            // ইনডিগ্রি শূন্য হলে queue-তে পুশ
            if (indeg[v] == 0) {
                q.push(v);
            }
        }
    }

    // যদি cnt != n হয়, তাহলে গ্রাফে সাইকেল আছে
    if (cnt != n) {
        cout << "\nGraph has a cycle, topological sort not possible\n";
    }

    return 0;
}
