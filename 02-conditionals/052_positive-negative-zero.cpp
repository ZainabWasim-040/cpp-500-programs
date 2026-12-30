// 052. Check positive, negative or zero
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 052_positive-negative-zero.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = -8;
    if (n > 0) cout << "Positive" << endl;
    else if (n < 0) cout << "Negative" << endl;
    else cout << "Zero" << endl;
    return 0;
}
