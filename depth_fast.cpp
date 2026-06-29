#include <iostream>
#include <vector>   // vector ব্যবহারের জন্য
using namespace std;

vector<bool> vis;             // vis[i]=true হলে নোড i ভিজিট হয়েছে
vector<vector<int>> adj;      // প্রতিটি নোডের adjacency list
void dfs(int node) {
    vis[node] = true;         // নোড ভিজিট হিসেবে মার্ক
    cout << node << " ";      // নোড প্রিন্ট
    // প্রত্যেকটি প্রতিবেশী নোডে রিকার্সিভ DFS
    for (int nbr : adj[node]) {
        if (!vis[nbr]) {      // যদি আগে ভিজিট না হয়ে থাকে
            dfs(nbr);         // DFS কল
        }
    }
}
int main() {
    int n, m;
    cin >> n >> m;            // n = নোডের সংখ্যা, m = এজের সংখ্যা
    // visited array এবং adjacency list dynamic আকারে ইনিশিয়ালাইজ
    vis.assign(n+1, false);
    adj.assign(n+1, vector<int>());

    // m টি এজ ইনপুট নিয়ে adjacency list পূরণ
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;        // x ও y সংযুক্ত নোড
        adj[x].push_back(y);  
        adj[y].push_back(x);  // undirected graph
    }

    dfs(1);                   // node 1 থেকে DFS শুরু
    cout << endl;
    return 0;
}