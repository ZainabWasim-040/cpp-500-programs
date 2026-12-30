// 123. LCM of two numbers using a loop
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 123_lcm-by-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 12, b = 18, lcm = max(a, b);
    while (lcm % a != 0 || lcm % b != 0) lcm++;
    cout << "LCM = " << lcm << endl;
    return 0;
}
