// 146. Digital root of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 146_digital-root.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 9875;
    while (n >= 10) { int sum = 0; while (n > 0) { sum += n % 10; n /= 10; } n = sum; }
    cout << "Digital root = " << n << endl;
    return 0;
}
