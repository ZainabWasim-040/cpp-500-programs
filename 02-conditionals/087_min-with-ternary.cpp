// 087. Minimum of two numbers with the ternary operator
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 087_min-with-ternary.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 18, b = 29;
    cout << "Minimum = " << (a < b ? a : b) << endl;
    return 0;
}
