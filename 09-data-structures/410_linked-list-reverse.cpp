// 410. Reverse a singly linked list
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 410_linked-list-reverse.cpp -o program && ./program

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
    Node* head = buildList({1, 2, 3, 4, 5});
    Node *prev = nullptr, *cur = head;
    while (cur) { Node* next = cur->next; cur->next = prev; prev = cur; cur = next; }
    printList(prev);
    return 0;
}
