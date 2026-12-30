// 043. Gravitational potential energy
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 043_potential-energy.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double mass = 5, height = 12, g = 9.8;
    cout << "Potential energy = " << mass * g * height << " J" << endl;
    return 0;
}
