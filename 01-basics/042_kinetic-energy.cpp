// 042. Kinetic energy of a moving object
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 042_kinetic-energy.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double mass = 2, velocity = 10;
    cout << "Kinetic energy = " << 0.5 * mass * velocity * velocity << " J" << endl;
    return 0;
}
