// 436. Kruskal's minimum spanning tree weight
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 436_kruskal-mst.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent;
    DSU(int n) : parent(n) { iota(parent.begin(), parent.end(), 0); }
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        parent[a] = b; return true;
    }
};

int main() {
    vector<tuple<int,int,int>> edges = {{1,0,1},{4,0,2},{2,1,2},{5,1,3},{3,2,3}};
    sort(edges.begin(), edges.end());
    DSU dsu(4);
    int total = 0;
    for (auto& [w, u, v] : edges) if (dsu.unite(u, v)) total += w;
    cout << "MST total weight = " << total << endl;
    return 0;
}
