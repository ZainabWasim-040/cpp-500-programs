// 322. Even check as a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 322_is-even-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isEven(int n) { return n % 2 == 0; }

int main() {
    for (int n : {10, 15, 22}) cout << n << (isEven(n) ? " even" : " odd") << endl;
    return 0;
}
