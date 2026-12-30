// 347. Print a multiplication table from a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 347_table-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void printTable(int n) {
    for (int i = 1; i <= 10; i++) cout << n << " x " << i << " = " << n * i << endl;
}

int main() {
    printTable(9);
    return 0;
}
