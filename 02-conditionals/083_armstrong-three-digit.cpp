// 083. Check a three-digit Armstrong number
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 083_armstrong-three-digit.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 153, d1 = n / 100, d2 = (n / 10) % 10, d3 = n % 10;
    int sum = d1*d1*d1 + d2*d2*d2 + d3*d3*d3;
    cout << n << (sum == n ? " is Armstrong" : " is not Armstrong") << endl;
    return 0;
}
