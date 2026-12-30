// 015. Area of a triangle using Heron's formula
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 015_area-triangle-heron.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double a = 5, b = 6, c = 7, s = (a + b + c) / 2;
    cout << "Area = " << sqrt(s * (s - a) * (s - b) * (s - c)) << endl;
    return 0;
}
