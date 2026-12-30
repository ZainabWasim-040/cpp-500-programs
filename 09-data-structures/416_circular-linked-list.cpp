// 416. Circular linked list traversal
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 416_circular-linked-list.cpp -o program && ./program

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
    Node* head = buildList({10, 20, 30});
    head->next->next->next = head;  // close the circle
    Node* cur = head;
    do { cout << cur->data << " -> "; cur = cur->next; } while (cur != head);
    cout << "(back to start)" << endl;
    return 0;
}
