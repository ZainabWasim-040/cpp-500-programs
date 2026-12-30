// 348. Calculator split into small functions
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 348_calculator-functions.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return b == 0 ? 0 : a / b; }

int main() {
    cout << add(20, 4) << " " << subtract(20, 4) << " " << multiply(20, 4) << " " << divide(20, 4) << endl;
    return 0;
}
