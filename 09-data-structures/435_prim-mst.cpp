// 435. Prim's minimum spanning tree weight
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 435_prim-mst.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<pair<int,int>>> adj(4);
    auto addEdge = [&](int u, int v, int w) { adj[u].push_back({v, w}); adj[v].push_back({u, w}); };
    addEdge(0, 1, 1); addEdge(0, 2, 4); addEdge(1, 2, 2); addEdge(1, 3, 5); addEdge(2, 3, 3);
    vector<bool> inTree(4, false);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
    pq.push({0, 0});
    int total = 0;
    while (!pq.empty()) {
        auto [w, u] = pq.top(); pq.pop();
        if (inTree[u]) continue;
        inTree[u] = true; total += w;
        for (auto [v, weight] : adj[u]) if (!inTree[v]) pq.push({weight, v});
    }
    cout << "MST total weight = " << total << endl;
    return 0;
}
