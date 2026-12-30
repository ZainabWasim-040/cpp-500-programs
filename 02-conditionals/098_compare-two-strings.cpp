// 098. Compare two strings for equality and order
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 098_compare-two-strings.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "apple", b = "banana";
    if (a == b) cout << "Strings are equal" << endl;
    else cout << "\"" << min(a, b) << "\" comes first alphabetically" << endl;
    return 0;
}
