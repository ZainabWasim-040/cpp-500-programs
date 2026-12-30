// 479. std::gcd and std::lcm from <numeric>
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 479_gcd-lcm-numeric.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    cout << "gcd(84, 60) = " << gcd(84, 60) << endl;
    cout << "lcm(12, 18) = " << lcm(12, 18) << endl;
    return 0;
}
