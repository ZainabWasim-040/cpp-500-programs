// 424. Sum of all values in a binary tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 424_tree-sum.cpp -o program && ./program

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
int treeSum(TreeNode* root) {
    return root ? root->data + treeSum(root->left) + treeSum(root->right) : 0;
}

int main() {
    cout << "Tree sum = " << treeSum(sampleTree()) << endl;
    return 0;
}
