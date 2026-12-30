// 475. Complex arithmetic with std::complex
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 475_complex-stl.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    complex<double> a(3, 4), b(1, 2);
    cout << "a + b = " << a + b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "|a| = " << abs(a) << endl;
    return 0;
}
