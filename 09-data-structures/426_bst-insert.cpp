// 426. Insert into a binary search tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 426_bst-insert.cpp -o program && ./program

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
TreeNode* bstInsert(TreeNode* root, int value) {
    if (!root) return new TreeNode(value);
    if (value < root->data) root->left = bstInsert(root->left, value);
    else if (value > root->data) root->right = bstInsert(root->right, value);
    return root;
}
void inorder(TreeNode* root) {
    if (!root) return;
    inorder(root->left); cout << root->data << " "; inorder(root->right);
}

int main() {
    TreeNode* root = nullptr;
    for (int v : {10, 5, 15, 3, 7, 20}) root = bstInsert(root, v);
    root = bstInsert(root, 12);
    cout << "Inorder after inserting 12: ";
    inorder(root);
    cout << endl;
    return 0;
}
