// 408. Singly linked list: delete a value
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 408_linked-list-delete-value.cpp -o program && ./program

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
    Node* head = buildList({10, 20, 30, 40});
    int target = 30;
    Node dummy(0);
    dummy.next = head;
    for (Node* cur = &dummy; cur->next; cur = cur->next) {
        if (cur->next->data == target) { Node* old = cur->next; cur->next = old->next; delete old; break; }
    }
    printList(dummy.next);
    return 0;
}
