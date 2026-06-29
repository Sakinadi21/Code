#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

// Edge list to store edges as (weight, (u, v))
vector<pair<int, pair<int, int>>> edges;
int parent[100005]; // Disjoint Set parent array (adjust size as needed)
int cost = 0; // Total cost of the Minimum Spanning Tree (MST)

// Function to find the representative of a set (with path compression)
int find_set(int v) {
    if (parent[v] == v) return v;
    return parent[v] = find_set(parent[v]);
}

// Function to union two sets
void union_set(int a, int b) {
    a = find_set(a);
    b = find_set(b); //find_set ফাংশন ব্যবহার করা হয় জানার জন্য যে, কোনো দুটি node (যেমন u এবং v) একই গ্রুপে (set)-এ আছে কিনা।
    if (a != b) parent[b] = a;
}

int main() {
    int n, m;
    cin >> n >> m; // n = number of nodes, m = number of edges

    // Initialize disjoint sets: each node is its own parent
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }

    // Read edges: u, v, w
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({w, {u, v}}); // Store edge with weight first for sorting
    }

    // Sort edges based on weight (ascending)
    sort(edges.begin(), edges.end());

    // Kruskal's Algorithm
    for (auto i : edges) {
        int w = i.first;     // weight
        int u = i.second.first;  // vertex u
        int v = i.second.second; // vertex v

        /* edges কীভাবে declare করা হয়েছিল?
vector<pair<int, pair<int, int>>> edges;
এখানে প্রতিটি উপাদান (element) এমন:

{weight, {u, v}}  →  pair<int, pair<int, int>>
প্রথমটি first → ওজন weight

দ্বিতীয়টি second → আরেকটি pair {u, v}

second.first → u

second.second → v*/

        int x = find_set(u); // Find parent of u
        int y = find_set(v); // Find parent of v
/*int x = find_set(u);	u কোন সেটে আছে, সেটা খুঁজে বের করে
int y = find_set(v);	v কোন সেটে আছে, সেটা খুঁজে বের করে*/
        if (x == y) {
            continue; // Skip if u and v are already connected (cycle)
        } else {
            cout << u << " " << v << " " << w << endl; // Edge added to MST
            cost += w;          // Add weight to total cost
            union_set(u, v);    // Union the sets of u and v
        }
    }

    // Print total cost of MST
    cout << "Total cost of MST: " << cost << endl;
    return 0;
}



/*Step 1: ইনপুট নেওয়া

cin >> n >> m;
n হচ্ছে node বা ভাগ সংখ্যা।

m হচ্ছে edge বা সংযোগের সংখ্যা।

✅ Step 2: প্রতিটি edge ইনপুট নেওয়া ও সংরক্ষণ করা

edges.push_back({w, {u, v}});
প্রতিটি edge হলো: দুইটি node u এবং v এর মাঝে w ওজনের সংযোগ।

edges ভেক্টরে সবগুলো সংযোগ (w, (u, v)) আকারে রাখা হয় যেন পরে ওজন অনুসারে সাজানো যায়।

✅ Step 3: প্রতিটি node কে তার নিজের disjoint set এ রাখা হয়

for (int i = 1; i <= n; i++) {
    parent[i] = i;
}
প্রথমে সব node নিজেকে parent ধরে নেয় (অর্থাৎ কেউ কারো সাথে যুক্ত না)।

এটাকে বলে Disjoint Set Initialization।

🔗 Disjoint Set Explained (বাংলায়):
Disjoint Set ব্যবহার করে আমরা চেক করি দুটি node এর মধ্যে cycle হবে কিনা।

📌 find_set(v)
কোনো একটি node v কোন সেটে আছে — অর্থাৎ তার parent কে — সেটা খুঁজে বের করে।

যদি parent[v] == v হয়, তাহলে v-ই নিজে সেটের লিডার।

না হলে আমরা parent[v] কে আবার খুঁজি (এটাই path compression)।

📌 union_set(u, v)
দুটি ভিন্ন সেট যুক্ত করে দেয়। যেমন u এবং v আলাদা হলে একটাকে অন্যটার parent বানিয়ে ফেলে।

📥 Step 4: সব edge গুলো ওজন অনুসারে ছোট থেকে বড় সাজানো হয়

sort(edges.begin(), edges.end());
🚧 Step 5: Kruskal’s Algorithm চালানো হয়

for (auto i : edges) {
    int w = i.first;
    int u = i.second.first;
    int v = i.second.second;

    int x = find_set(u);
    int y = find_set(v);

    if (x == y) continue; // Cycle হলে বাদ

    cout << u << " " << v << " " << w << endl;
    cost += w;
    union_set(u, v); // দুই সেট একত্র করো
}
x == y মানে u এবং v একই সেটে আছে — তাই এই edge নিলে cycle তৈরি হবে, তাই বাদ দিতে হবে।

না হলে, আমরা edge টা নিই, ওজন যোগ করি, এবং দুইটি node-কে যুক্ত করি।

✅ Step 6: Total cost দেখানো হয়

cout << "Total cost of MST: " << cost << endl;*/

/*
✅ Input:
Copy
Edit
4 5
1 2 1
2 3 3
3 4 4
4 1 2
2 4 5
📌 ব্যাখ্যা:
4 টি node (1 থেকে 4)

5 টি edge

প্রতিটি লাইন u v w:

1 2 1 → 1 ও 2 এর মধ্যে ওজন 1

2 3 3 → 2 ও 3 এর মধ্যে ওজন 3

3 4 4 → 3 ও 4 এর মধ্যে ওজন 4

4 1 2 → 4 ও 1 এর মধ্যে ওজন 2

2 4 5 → 2 ও 4 এর মধ্যে ওজন 5

✅ Output (Expected):
yaml
Copy
Edit
1 2 1
4 1 2
2 3 3
Total cost of MST: 6
📘 ব্যাখ্যা:
এই ক্ষেত্রে যেসব edge নেওয়া হয়েছে:

1-2 (weight 1)

4-1 (weight 2)

2-3 (weight 3)

এগুলো Minimum Spanning Tree (MST) গঠন করে এবং কোন cycle তৈরি করে না।*/