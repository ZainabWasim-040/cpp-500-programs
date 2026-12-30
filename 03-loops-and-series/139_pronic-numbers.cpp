// 139. Pronic numbers i x (i+1)
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 139_pronic-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    for (int i = 1; i <= 8; i++) cout << i * (i + 1) << " ";
    cout << endl;
    return 0;
}
