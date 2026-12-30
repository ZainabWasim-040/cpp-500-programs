// 024. Simple interest on a loan
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 024_simple-interest.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double principal = 50000, rate = 8, years = 3;
    cout << "Simple interest = " << principal * rate * years / 100 << endl;
    return 0;
}
