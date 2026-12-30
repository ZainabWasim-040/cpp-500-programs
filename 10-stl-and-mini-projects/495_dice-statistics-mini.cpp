// 495. Mini project: dice roll statistics
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 495_dice-statistics-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    mt19937 rng(123);
    uniform_int_distribution<int> dice(1, 6);
    map<int, int> freq;
    for (int i = 0; i < 600; i++) freq[dice(rng)]++;
    for (auto& p : freq) cout << p.first << " rolled " << p.second << " times" << endl;
    return 0;
}
