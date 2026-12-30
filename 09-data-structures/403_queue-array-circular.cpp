// 403. Circular queue using an array
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 403_queue-array-circular.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class CircularQueue {
    int data[5]; int front = 0, rear = 0, count = 0;
public:
    void enqueue(int value) { data[rear] = value; rear = (rear + 1) % 5; count++; }
    int dequeue() { int value = data[front]; front = (front + 1) % 5; count--; return value; }
    bool empty() const { return count == 0; }
};

int main() {
    CircularQueue q;
    for (int v : {1, 2, 3, 4, 5}) q.enqueue(v);
    cout << "Dequeued " << q.dequeue() << " and " << q.dequeue() << endl;
    q.enqueue(6); q.enqueue(7);
    while (!q.empty()) cout << q.dequeue() << " ";
    cout << endl;
    return 0;
}
