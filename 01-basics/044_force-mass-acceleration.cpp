// 044. Force from mass and acceleration (F = ma)
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 044_force-mass-acceleration.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double mass = 10, acceleration = 3.5;
    cout << "Force = " << mass * acceleration << " N" << endl;
    return 0;
}
