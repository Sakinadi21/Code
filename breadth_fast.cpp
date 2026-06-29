#include <iostream>
#include <vector>   // vector ব্যবহারের জন্য
#include <queue>    // queue ব্যবহারের জন্য
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;              // n = নোডের সংখ্যা, m = এজের সংখ্যা ইনপুট নিচ্ছি

    // ১) visited array এবং adjacency list dynamic ভেক্টর দিয়ে তৈরি
    vector<bool> vis(n + 1, false);    // vis[i]=true হলে নোড i ভিজিট হয়েছে
    vector<vector<int>> adj(n + 1);    // প্রতিটি নোডের জন্য লিস্ট

    // ২) m টি এজ ইনপুট নিয়ে adjacency list পূরণ
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;                 // x ও y সংযুক্ত নোড
        adj[x].push_back(y);           // x থেকে y রোড
        adj[y].push_back(x);           // y থেকে x রোড (undirected)
    }

    // ৩) BFS শুরু করার জন্য queue এবং প্রথম নোড push
    queue<int> q;
    q.push(1);                 // node 1 থেকে শুরু
    vis[1] = true;             // node 1 ভিজিট হিসেবে মার্ক

    // ৪) সাধারণ BFS লুপ
    while (!q.empty()) {
        int node = q.front();  // কিউয়ের সামনের নোড
        q.pop();               // কিউ থেকে রিমুভ
        cout << node << " ";   // প্রিন্ট

        // ৪.১) বর্তমান নোডের সব neighbour ভিজিট না থাকে push
        for (int nbr : adj[node]) {
            if (!vis[nbr]) {       // যদি ভিজিট না হয়ে থাকে
                vis[nbr] = true;   // মার্ক ভিজিট
                q.push(nbr);       // কিউতে যোগ
            }
        }
    }

    return 0;
}
