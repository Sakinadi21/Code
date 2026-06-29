#include <iostream>
#include <vector>    // vector ব্যবহারের জন্য
#include <set>       // set ব্যবহারের জন্য
using namespace std;

// INF define (অনন্ত দূরত্ব বোঝাতে)
const int INF = 1e9;

int main() {
    int n, m;
    cin >> n >> m;  
    // n = নোডের সংখ্যা, m = এজের সংখ্যা ইনপুট নিচ্ছি

    // গ্রাফের জন্য adjacency list: pair<neighbor, weight>
    vector<vector<pair<int,int>>> g(n);
    // প্রতিটি নোডের জন্য dist, parent, visited ভেক্টর
    vector<int> dist(n);
    vector<int> parent(n, -1);
    vector<bool> vis(n, false);

    // এজ ইনপুট নিয়ে গ্রাফ তৈরি
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;  
        // directed graph এ শুধুমাত্র u->v, undirected হলে উল্টোও
        g[u].push_back({v, w});  
        g[v].push_back({u, w});  // undirected graph এর জন্য
    }

    // Prim’s MST শুরু করার জন্য ডিস্ট ইনিশিয়ালাইজ
    for (int i = 0; i < n; i++) {
        dist[i] = INF;  
        // আরোয়েভ নোডের দূরত্ব শুরুতে অসীম
    }

    int source = 0;  
    dist[source] = 0;  
    // source নোড থেকে শুরুতে ০ দূরত্ব

    // set এ pair(distance, node) রেখে সবচেয়ে ছোট dist নোড পপ করব
    set<pair<int,int>> s;
    s.insert({0, source});

    int cost = 0;  
    // MST total cost ট্র্যাক করতে

    // Prim’s Algorithm লুপ
    while (!s.empty()) {
        auto it = s.begin();  
        // set এর শুরুতে সবচেয়ে ছোট dist আছে
        int d = it->first;    
        int u = it->second;   
        s.erase(it);          
        // এটি MST তে যোগ করছি

        if (vis[u]) continue;  
        // যদি আগে থেকে ভিজিট হয়ে থাকে, স্কিপ

        vis[u] = true;        
        cost += d;            
        // MST cost এ যোগ করলাম

        // u এর সব প্রতিবেশী নোড চেক
        for (auto &edge : g[u]) {
            int v = edge.first; 
            int w = edge.second;
            // যদি v না ভিজিট হয় এবং dist update করা যায়
            if (!vis[v] && dist[v] > w) {
                // পুরনো pair set থেকে রিমুভ করি
                s.erase({dist[v], v});
                dist[v] = w;  
                parent[v] = u;  
                // নতুন pair insert করি
                s.insert({dist[v], v});
            }
        }
    }

    // MST total cost আউটপুট
    cout << cost << endl;

    return 0;
}
