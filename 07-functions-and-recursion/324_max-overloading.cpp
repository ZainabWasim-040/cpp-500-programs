// 324. Overloaded maximum for int and double
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 324_max-overloading.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int maximum(int a, int b) { return a > b ? a : b; }
double maximum(double a, double b) { return a > b ? a : b; }

int main() {
    cout << maximum(18, 29) << endl;
    cout << maximum(4.5, 4.75) << endl;
    return 0;
}
