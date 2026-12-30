// 458. Top 3 scores with priority_queue
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 458_priority-queue-top-k.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> pq;
    for (int score : {72, 95, 88, 60, 91, 84}) pq.push(score);
    cout << "Top 3: ";
    for (int i = 0; i < 3; i++) { cout << pq.top() << " "; pq.pop(); }
    cout << endl;
    return 0;
}
