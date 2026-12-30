// 050. Gross salary with house rent and medical allowances
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 050_gross-salary.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double basic = 80000;
    double gross = basic + basic * 0.20 + basic * 0.10;
    cout << "Gross salary = Rs. " << gross << endl;
    return 0;
}
