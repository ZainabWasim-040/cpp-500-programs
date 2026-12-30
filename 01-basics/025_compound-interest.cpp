// 025. Compound amount with yearly compounding
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 025_compound-interest.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double principal = 50000, rate = 8;
    int years = 3;
    cout << "Amount = " << principal * pow(1 + rate / 100, years) << endl;
    return 0;
}
