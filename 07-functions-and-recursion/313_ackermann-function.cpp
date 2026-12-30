// 313. Ackermann function for small inputs
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 313_ackermann-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int ackermann(int m, int n) {
    if (m == 0) return n + 1;
    if (n == 0) return ackermann(m - 1, 1);
    return ackermann(m - 1, ackermann(m, n - 1));
}

int main() {
    cout << "A(2, 3) = " << ackermann(2, 3) << endl;
    return 0;
}
