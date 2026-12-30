// 413. Detect a cycle with Floyd's algorithm
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 413_linked-list-cycle-detect.cpp -o program && ./program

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

int main() {
    Node* head = buildList({1, 2, 3, 4});
    head->next->next->next->next = head->next;  // create a cycle for the demo
    Node *slow = head, *fast = head;
    bool cycle = false;
    while (fast && fast->next) { slow = slow->next; fast = fast->next->next; if (slow == fast) { cycle = true; break; } }
    cout << (cycle ? "Cycle detected" : "No cycle") << endl;
    return 0;
}
