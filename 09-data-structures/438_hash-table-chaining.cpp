// 438. Hash table with chaining
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 438_hash-table-chaining.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class HashTable {
    vector<list<pair<string,int>>> buckets;
    int hash(const string& key) const {
        int h = 0;
        for (char c : key) h = (h * 31 + c) % (int)buckets.size();
        return h;
    }
public:
    HashTable(int size = 7) : buckets(size) {}
    void insert(string key, int value) { buckets[hash(key)].push_back({key, value}); }
    int get(const string& key) const {
        for (auto& p : buckets[hash(key)]) if (p.first == key) return p.second;
        return -1;
    }
};

int main() {
    HashTable table;
    table.insert("apple", 50);
    table.insert("banana", 30);
    table.insert("mango", 80);
    cout << "mango = " << table.get("mango") << endl;
    cout << "grape = " << table.get("grape") << " (not found)" << endl;
    return 0;
}
