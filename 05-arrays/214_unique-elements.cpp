// 214. Print unique elements only
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 214_unique-elements.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    cout << "Unique: ";
    for (int i = 0; i < (int)a.size(); i++) { bool seen = false; for (int j = 0; j < i; j++) if (a[j] == a[i]) seen = true; if (!seen) cout << a[i] << " "; }
    cout << endl;
    return 0;
}
