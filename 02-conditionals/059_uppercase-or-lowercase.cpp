// 059. Check uppercase or lowercase letter
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 059_uppercase-or-lowercase.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch = 'Q';
    cout << ch << (isupper(ch) ? " is uppercase" : " is lowercase") << endl;
    return 0;
}
