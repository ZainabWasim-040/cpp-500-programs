// 141. Alternating series 1 - 2 + 3 - 4 + ... up to 20
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 141_alternating-series-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 20; i++) sum += (i % 2 == 1 ? i : -i);
    cout << "Alternating sum = " << sum << endl;
    return 0;
}
