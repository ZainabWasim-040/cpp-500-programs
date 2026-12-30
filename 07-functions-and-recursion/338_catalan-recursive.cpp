// 338. Catalan number using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 338_catalan-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int catalan(int n) {
    if (n <= 1) return 1;
    int result = 0;
    for (int i = 0; i < n; i++) result += catalan(i) * catalan(n - 1 - i);
    return result;
}

int main() {
    cout << "Catalan(5) = " << catalan(5) << endl;
    return 0;
}
