// 340. Permutations nPr using factorials
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 340_permutations-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }
long long permutations(int n, int r) { return factorial(n) / factorial(n - r); }

int main() {
    cout << "P(8, 3) = " << permutations(8, 3) << endl;
    return 0;
}
