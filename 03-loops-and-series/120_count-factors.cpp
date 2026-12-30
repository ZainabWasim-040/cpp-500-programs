// 120. Count the factors of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 120_count-factors.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 36, count = 0;
    for (int i = 1; i <= n; i++) if (n % i == 0) count++;
    cout << n << " has " << count << " factors" << endl;
    return 0;
}
