// 038. Calculate Body Mass Index (BMI)
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 038_body-mass-index.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double weightKg = 60, heightM = 1.65;
    cout << "BMI = " << weightKg / (heightM * heightM) << endl;
    return 0;
}
