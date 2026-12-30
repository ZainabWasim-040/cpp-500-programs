// 415. Doubly linked list forward and backward
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 415_doubly-linked-list.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

struct DNode {
    int data;
    DNode *prev, *next;
    DNode(int value) : data(value), prev(nullptr), next(nullptr) {}
};

int main() {
    DNode* a = new DNode(10);
    DNode* b = new DNode(20);
    DNode* c = new DNode(30);
    a->next = b; b->prev = a; b->next = c; c->prev = b;
    cout << "Forward: ";
    for (DNode* cur = a; cur; cur = cur->next) cout << cur->data << " ";
    cout << endl << "Backward: ";
    for (DNode* cur = c; cur; cur = cur->prev) cout << cur->data << " ";
    cout << endl;
    return 0;
}
