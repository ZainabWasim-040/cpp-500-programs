// 140. Series 2, 6, 12, 20, 30, ... using i*(i+1) shifted
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 140_series-2-6-12-20.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    for (int i = 1; i <= 8; i++) cout << i * i + i << " ";
    cout << endl;
    return 0;
}
