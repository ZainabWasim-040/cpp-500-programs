// 429. Mirror (invert) a binary tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 429_mirror-tree.cpp -o program && ./program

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
void mirror(TreeNode* root) {
    if (!root) return;
    swap(root->left, root->right);
    mirror(root->left);
    mirror(root->right);
}
void inorder(TreeNode* root) {
    if (!root) return;
    inorder(root->left); cout << root->data << " "; inorder(root->right);
}

int main() {
    TreeNode* root = sampleTree();
    mirror(root);
    cout << "Inorder after mirroring: ";
    inorder(root);
    cout << endl;
    return 0;
}
