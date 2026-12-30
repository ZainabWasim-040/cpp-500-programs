// 062. Check divisibility by both 5 and 11
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 062_divisible-by-5-and-11.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 110;
    cout << n << (n % 5 == 0 && n % 11 == 0 ? " is divisible by 5 and 11" : " is not") << endl;
    return 0;
}
