// 405. Deque operations on a vector
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 405_deque-manual.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq;
    dq.push_back(20);
    dq.push_front(10);
    dq.push_back(30);
    cout << "Front = " << dq.front() << ", Back = " << dq.back() << endl;
    dq.pop_front();
    for (int x : dq) cout << x << " ";
    cout << endl;
    return 0;
}
