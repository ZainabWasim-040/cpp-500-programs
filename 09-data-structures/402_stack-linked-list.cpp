// 402. Stack using a linked list
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 402_stack-linked-list.cpp -o program && ./program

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
class LinkedStack {
    Node* top = nullptr;
public:
    void push(int value) { Node* n = new Node(value); n->next = top; top = n; }
    int pop() { int value = top->data; Node* old = top; top = top->next; delete old; return value; }
    bool empty() const { return top == nullptr; }
};

int main() {
    LinkedStack s;
    s.push(5); s.push(15); s.push(25);
    while (!s.empty()) cout << s.pop() << " ";
    cout << endl;
    return 0;
}
