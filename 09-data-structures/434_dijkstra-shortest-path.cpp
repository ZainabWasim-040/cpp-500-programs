// 434. Dijkstra shortest paths from a source
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 434_dijkstra-shortest-path.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<pair<int,int>>> adj(5);
    auto addEdge = [&](int u, int v, int w) { adj[u].push_back({v, w}); adj[v].push_back({u, w}); };
    addEdge(0, 1, 4); addEdge(0, 2, 1); addEdge(2, 1, 2); addEdge(1, 3, 1); addEdge(2, 3, 5); addEdge(3, 4, 3);
    vector<int> dist(5, INT_MAX);
    dist[0] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
    pq.push({0, 0});
    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (d > dist[u]) continue;
        for (auto [v, w] : adj[u]) if (dist[v] > d + w) { dist[v] = d + w; pq.push({dist[v], v}); }
    }
    for (int i = 0; i < 5; i++) cout << "Distance to " << i << " = " << dist[i] << endl;
    return 0;
}
