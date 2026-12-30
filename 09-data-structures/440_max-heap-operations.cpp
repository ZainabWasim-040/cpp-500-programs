// 440. Max heap insert and extract
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 440_max-heap-operations.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> heap;
    for (int v : {10, 40, 30, 50, 20}) { heap.push_back(v); push_heap(heap.begin(), heap.end()); }
    cout << "Extracting in order: ";
    while (!heap.empty()) {
        pop_heap(heap.begin(), heap.end());
        cout << heap.back() << " ";
        heap.pop_back();
    }
    cout << endl;
    return 0;
}
