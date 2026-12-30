// 021. Surface area of a sphere
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 021_surface-area-sphere.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double r = 6, pi = 3.14159;
    cout << "Surface area = " << 4 * pi * r * r << endl;
    return 0;
}
