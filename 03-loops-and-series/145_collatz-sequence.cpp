// 145. Collatz sequence starting from 27
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 145_collatz-sequence.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 27, steps = 0;
    while (n != 1) { cout << n << " "; n = (n % 2 == 0) ? n / 2 : 3 * n + 1; steps++; }
    cout << 1 << endl << "Steps = " << steps << endl;
    return 0;
}
