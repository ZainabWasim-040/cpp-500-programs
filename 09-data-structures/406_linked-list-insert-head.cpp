// 406. Singly linked list: insert at head
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 406_linked-list-insert-head.cpp -o program && ./program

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
    Node* head = nullptr;
    for (int v : {30, 20, 10}) { Node* n = new Node(v); n->next = head; head = n; }
    printList(head);
    return 0;
}
