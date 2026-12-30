// 439. Hash table with linear probing
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 439_hash-linear-probing.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class LinearHash {
    vector<int> table;
public:
    LinearHash(int size = 10) : table(size, -1) {}
    void insert(int value) {
        int index = value % (int)table.size();
        while (table[index] != -1) index = (index + 1) % (int)table.size();
        table[index] = value;
    }
    bool contains(int value) const {
        int index = value % (int)table.size();
        while (table[index] != -1) {
            if (table[index] == value) return true;
            index = (index + 1) % (int)table.size();
        }
        return false;
    }
};

int main() {
    LinearHash table;
    for (int v : {15, 25, 35, 42}) table.insert(v);
    cout << "25 present: " << (table.contains(25) ? "yes" : "no") << endl;
    cout << "99 present: " << (table.contains(99) ? "yes" : "no") << endl;
    return 0;
}
