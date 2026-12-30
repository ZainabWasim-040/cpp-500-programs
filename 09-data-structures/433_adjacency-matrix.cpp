// 433. Adjacency matrix of a graph
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 433_adjacency-matrix.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<int,int>> edges = {{0,1},{0,2},{1,3},{2,3}};
    int matrix[4][4] = {};
    for (auto& e : edges) { matrix[e.first][e.second] = 1; matrix[e.second][e.first] = 1; }
    for (int i = 0; i < 4; i++) { for (int j = 0; j < 4; j++) cout << matrix[i][j] << " "; cout << endl; }
    return 0;
}
