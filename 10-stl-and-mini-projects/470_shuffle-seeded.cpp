// 470. Shuffle with a fixed random seed
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 470_shuffle-seeded.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> cards = {1, 2, 3, 4, 5, 6, 7, 8};
    mt19937 rng(42);  // fixed seed: same shuffle every run
    shuffle(cards.begin(), cards.end(), rng);
    for (int c : cards) cout << c << " ";
    cout << endl;
    return 0;
}
