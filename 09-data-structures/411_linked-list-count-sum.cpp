// 411. Count and sum linked list nodes
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 411_linked-list-count-sum.cpp -o program && ./program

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
    int count = 0, sum = 0;
    for (Node* cur = head; cur; cur = cur->next) { count++; sum += cur->data; }
    cout << "Nodes = " << count << ", Sum = " << sum << endl;
    return 0;
}
