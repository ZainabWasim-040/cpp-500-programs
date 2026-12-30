// 419. Binary tree postorder traversal
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 419_tree-postorder.cpp -o program && ./program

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
void postorder(TreeNode* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    TreeNode* root = sampleTree();
    cout << "Postorder: ";
    postorder(root);
    cout << endl;
    return 0;
}
