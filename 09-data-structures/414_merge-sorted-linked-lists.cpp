// 414. Merge two sorted linked lists
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 414_merge-sorted-linked-lists.cpp -o program && ./program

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
    Node* a = buildList({1, 4, 7});
    Node* b = buildList({2, 3, 9});
    Node dummy(0);
    Node* tail = &dummy;
    while (a && b) {
        if (a->data < b->data) { tail->next = a; a = a->next; }
        else { tail->next = b; b = b->next; }
        tail = tail->next;
    }
    tail->next = a ? a : b;
    printList(dummy.next);
    return 0;
}
