// 437. Topological sort with Kahn's algorithm
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 437_topological-sort.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<int>> adj(6);
    vector<int> indegree(6, 0);
    auto addEdge = [&](int u, int v) { adj[u].push_back(v); indegree[v]++; };
    addEdge(5, 2); addEdge(5, 0); addEdge(4, 0); addEdge(4, 1); addEdge(2, 3); addEdge(3, 1);
    queue<int> q;
    for (int i = 0; i < 6; i++) if (indegree[i] == 0) q.push(i);
    cout << "Topological order: ";
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << u << " ";
        for (int v : adj[u]) if (--indegree[v] == 0) q.push(v);
    }
    cout << endl;
    return 0;
}
