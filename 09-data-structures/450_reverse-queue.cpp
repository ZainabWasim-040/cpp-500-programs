// 450. Reverse a queue using a stack
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 450_reverse-queue.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;
    for (int v : {10, 20, 30, 40}) q.push(v);
    stack<int> st;
    while (!q.empty()) { st.push(q.front()); q.pop(); }
    while (!st.empty()) { q.push(st.top()); st.pop(); }
    while (!q.empty()) { cout << q.front() << " "; q.pop(); }
    cout << endl;
    return 0;
}
