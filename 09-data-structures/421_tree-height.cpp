// 421. Height of a binary tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 421_tree-height.cpp -o program && ./program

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
int height(TreeNode* root) {
    return root ? 1 + max(height(root->left), height(root->right)) : 0;
}

int main() {
    cout << "Height = " << height(sampleTree()) << endl;
    return 0;
}
