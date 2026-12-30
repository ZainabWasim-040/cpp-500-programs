// 471. Random numbers with a fixed seed
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 471_random-numbers-seeded.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    mt19937 rng(7);
    uniform_int_distribution<int> dice(1, 6);
    cout << "Dice rolls: ";
    for (int i = 0; i < 10; i++) cout << dice(rng) << " ";
    cout << endl;
    return 0;
}
