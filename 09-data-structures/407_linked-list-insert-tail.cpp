// 407. Singly linked list: insert at tail
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 407_linked-list-insert-tail.cpp -o program && ./program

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
    Node* tail = head;
    while (tail->next) tail = tail->next;
    tail->next = new Node(40);
    printList(head);
    return 0;
}
