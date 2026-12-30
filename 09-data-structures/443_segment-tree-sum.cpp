// 443. Segment tree range sum query
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 443_segment-tree-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class SegmentTree {
    vector<int> tree; int n;
    void build(const vector<int>& a, int node, int l, int r) {
        if (l == r) { tree[node] = a[l]; return; }
        int mid = (l + r) / 2;
        build(a, node * 2, l, mid);
        build(a, node * 2 + 1, mid + 1, r);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }
    int query(int node, int l, int r, int ql, int qr) const {
        if (qr < l || r < ql) return 0;
        if (ql <= l && r <= qr) return tree[node];
        int mid = (l + r) / 2;
        return query(node * 2, l, mid, ql, qr) + query(node * 2 + 1, mid + 1, r, ql, qr);
    }
public:
    SegmentTree(const vector<int>& a) : n(a.size()) { tree.assign(4 * n, 0); build(a, 1, 0, n - 1); }
    int rangeSum(int l, int r) const { return query(1, 0, n - 1, l, r); }
};

int main() {
    SegmentTree st(vector<int>{1, 3, 5, 7, 9, 11});
    cout << "Sum of indices 1..3 = " << st.rangeSum(1, 3) << endl;
    cout << "Sum of all = " << st.rangeSum(0, 5) << endl;
    return 0;
}
