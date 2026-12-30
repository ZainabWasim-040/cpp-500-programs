// 382. Calculator class with memory
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 382_calculator-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Calculator {
    double memory = 0;
public:
    double add(double a, double b) { memory = a + b; return memory; }
    double multiply(double a, double b) { memory = a * b; return memory; }
    double recall() const { return memory; }
};

int main() {
    Calculator calc;
    cout << calc.add(20, 4) << endl;
    cout << calc.multiply(20, 4) << endl;
    cout << "Memory = " << calc.recall() << endl;
    return 0;
}
