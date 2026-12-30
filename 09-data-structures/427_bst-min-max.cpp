// 427. Minimum and maximum in a BST
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 427_bst-min-max.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *left, *right;
    TreeNode(int value) : data(value), left(nullptr), right(nullptr) {}
};
TreeNode* sampleTree() {
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(7);
    root->right->right = new TreeNode(20);
    return root;
}

int main() {
    TreeNode* root = sampleTree();
    TreeNode* cur = root;
    while (cur->left) cur = cur->left;
    cout << "Minimum = " << cur->data << endl;
    cur = root;
    while (cur->right) cur = cur->right;
    cout << "Maximum = " << cur->data << endl;
    return 0;
}
