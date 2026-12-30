// 445. Union-Find (disjoint set) connectivity
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 445_union-find.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class DSU {
    vector<int> parent;
public:
    DSU(int n) : parent(n) { iota(parent.begin(), parent.end(), 0); }
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }
    void unite(int a, int b) { parent[find(a)] = find(b); }
    bool connected(int a, int b) { return find(a) == find(b); }
};

int main() {
    DSU dsu(6);
    dsu.unite(0, 1);
    dsu.unite(1, 2);
    dsu.unite(3, 4);
    cout << "0 and 2 connected: " << (dsu.connected(0, 2) ? "yes" : "no") << endl;
    cout << "0 and 4 connected: " << (dsu.connected(0, 4) ? "yes" : "no") << endl;
    return 0;
}
