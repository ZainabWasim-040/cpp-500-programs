// 431. Depth-first search on a graph
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 431_graph-dfs.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> sampleGraph() {
    vector<vector<int>> adj(6);
    auto addEdge = [&](int u, int v) { adj[u].push_back(v); adj[v].push_back(u); };
    addEdge(0, 1); addEdge(0, 2); addEdge(1, 3); addEdge(2, 3); addEdge(3, 4); addEdge(4, 5);
    return adj;
}
void dfs(int u, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[u] = true;
    cout << u << " ";
    for (int v : adj[u]) if (!visited[v]) dfs(v, adj, visited);
}

int main() {
    vector<vector<int>> adj = sampleGraph();
    vector<bool> visited(6, false);
    cout << "DFS: ";
    dfs(0, adj, visited);
    cout << endl;
    return 0;
}
