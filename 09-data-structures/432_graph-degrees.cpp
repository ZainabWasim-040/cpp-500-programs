// 432. Degree of every vertex in a graph
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 432_graph-degrees.cpp -o program && ./program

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
    for (int i = 0; i < 6; i++) cout << "Vertex " << i << " degree " << adj[i].size() << endl;
    return 0;
}
