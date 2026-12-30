// 430. Breadth-first search on a graph
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 430_graph-bfs.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> sampleGraph() {
    vector<vector<int>> adj(6);
    auto addEdge = [&](int u, int v) { adj[u].push_back(v); adj[v].push_back(u); };
    addEdge(0, 1); addEdge(0, 2); addEdge(1, 3); addEdge(2, 3); addEdge(3, 4); addEdge(4, 5);
    return adj;
}

int main() {
    vector<vector<int>> adj = sampleGraph();
    vector<bool> visited(6, false);
    queue<int> q;
    q.push(0); visited[0] = true;
    cout << "BFS: ";
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << u << " ";
        for (int v : adj[u]) if (!visited[v]) { visited[v] = true; q.push(v); }
    }
    cout << endl;
    return 0;
}
