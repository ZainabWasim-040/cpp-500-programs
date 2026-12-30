// 089. Loan eligibility from age and salary
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 089_loan-eligibility.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int age = 28;
    double salary = 90000;
    cout << (age >= 21 && age <= 60 && salary >= 50000 ? "Eligible for loan" : "Not eligible for loan") << endl;
    return 0;
}
