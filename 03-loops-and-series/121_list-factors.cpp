// 121. List all factors of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 121_list-factors.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 48;
    cout << "Factors of " << n << ": ";
    for (int i = 1; i <= n; i++) if (n % i == 0) cout << i << " ";
    cout << endl;
    return 0;
}
