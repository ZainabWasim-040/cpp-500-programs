// 474. Bitset operations
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 474_bitset-operations.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    bitset<8> a("10110011"), b("01101010");
    cout << "a       = " << a << endl;
    cout << "a & b   = " << (a & b) << endl;
    cout << "a | b   = " << (a | b) << endl;
    cout << "a has " << a.count() << " ones" << endl;
    return 0;
}
