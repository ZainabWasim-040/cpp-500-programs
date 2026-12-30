// 404. Queue using a linked list
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 404_queue-linked-list.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};
void printList(Node* head) {
    for (Node* cur = head; cur; cur = cur->next) cout << cur->data << " -> ";
    cout << "NULL" << endl;
}
Node* buildList(vector<int> values) {
    Node* head = nullptr;
    for (int i = (int)values.size() - 1; i >= 0; i--) {
        Node* node = new Node(values[i]);
        node->next = head;
        head = node;
    }
    return head;
}
class LinkedQueue {
    Node *front = nullptr, *rear = nullptr;
public:
    void enqueue(int value) {
        Node* n = new Node(value);
        if (rear) rear->next = n; else front = n;
        rear = n;
    }
    int dequeue() {
        int value = front->data; Node* old = front; front = front->next;
        if (!front) rear = nullptr;
        delete old; return value;
    }
    bool empty() const { return front == nullptr; }
};

int main() {
    LinkedQueue q;
    q.enqueue(10); q.enqueue(20); q.enqueue(30);
    while (!q.empty()) cout << q.dequeue() << " ";
    cout << endl;
    return 0;
}
