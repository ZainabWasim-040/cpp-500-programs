// 455. Keeping duplicates with multiset
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 455_multiset-duplicates.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> scores = {80, 90, 80, 70, 90, 80};
    cout << "80 appears " << scores.count(80) << " times" << endl;
    for (int s : scores) cout << s << " ";
    cout << endl;
    return 0;
}
