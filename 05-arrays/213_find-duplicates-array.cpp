// 213. Find duplicate elements
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 213_find-duplicates-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    cout << "Duplicates: ";
    for (int i = 0; i < (int)a.size(); i++) for (int j = i + 1; j < (int)a.size(); j++) if (a[i] == a[j]) cout << a[i] << " ";
    cout << endl;
    return 0;
}
