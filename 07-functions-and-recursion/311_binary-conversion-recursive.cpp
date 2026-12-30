// 311. Decimal to binary using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 311_binary-conversion-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void printBinary(int n) { if (n > 1) printBinary(n / 2); cout << n % 2; }

int main() {
    cout << "45 in binary = ";
    printBinary(45);
    cout << endl;
    return 0;
}
