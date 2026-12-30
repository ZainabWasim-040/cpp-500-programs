// 428. Validate a binary search tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 428_validate-bst.cpp -o program && ./program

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
bool isValidBST(TreeNode* root, int low, int high) {
    if (!root) return true;
    if (root->data <= low || root->data >= high) return false;
    return isValidBST(root->left, low, root->data) && isValidBST(root->right, root->data, high);
}

int main() {
    cout << (isValidBST(sampleTree(), INT_MIN, INT_MAX) ? "Valid BST" : "Not a BST") << endl;
    return 0;
}
