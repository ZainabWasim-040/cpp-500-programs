// 442. Trie insert and search words
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 442_trie-insert-search.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

struct TrieNode {
    map<char, TrieNode*> children;
    bool endOfWord = false;
};
class Trie {
    TrieNode* root = new TrieNode();
public:
    void insert(const string& word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (!cur->children[c]) cur->children[c] = new TrieNode();
            cur = cur->children[c];
        }
        cur->endOfWord = true;
    }
    bool search(const string& word) const {
        TrieNode* cur = root;
        for (char c : word) {
            auto it = cur->children.find(c);
            if (it == cur->children.end()) return false;
            cur = it->second;
        }
        return cur->endOfWord;
    }
};

int main() {
    Trie trie;
    for (string w : {"cat", "car", "card", "dog"}) trie.insert(w);
    cout << "car: " << (trie.search("car") ? "found" : "not found") << endl;
    cout << "care: " << (trie.search("care") ? "found" : "not found") << endl;
    return 0;
}
