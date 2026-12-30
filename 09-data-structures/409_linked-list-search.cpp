// 409. Singly linked list: search a value
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 409_linked-list-search.cpp -o program && ./program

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
    Node* head = buildList({5, 15, 25, 35});
    int target = 25, position = 0;
    for (Node* cur = head; cur; cur = cur->next, position++)
        if (cur->data == target) cout << target << " found at position " << position << endl;
    return 0;
}
