// 312. Tower of Hanoi for 3 disks
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 312_tower-of-hanoi.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void hanoi(int n, char from, char to, char aux) {
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    hanoi(n - 1, aux, to, from);
}

int main() {
    hanoi(3, 'A', 'C', 'B');
    return 0;
}
