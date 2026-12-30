// 425. Search in a binary search tree
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 425_bst-search.cpp -o program && ./program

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
bool bstSearch(TreeNode* root, int target) {
    if (!root) return false;
    if (root->data == target) return true;
    return target < root->data ? bstSearch(root->left, target) : bstSearch(root->right, target);
}

int main() {
    TreeNode* root = sampleTree();
    cout << "7 present: " << (bstSearch(root, 7) ? "yes" : "no") << endl;
    cout << "12 present: " << (bstSearch(root, 12) ? "yes" : "no") << endl;
    return 0;
}
