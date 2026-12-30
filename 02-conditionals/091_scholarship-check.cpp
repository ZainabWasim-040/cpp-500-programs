// 091. Scholarship check from CGPA and attendance
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 091_scholarship-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double cgpa = 3.7;
    int attendance = 92;
    cout << (cgpa >= 3.5 && attendance >= 85 ? "Scholarship approved" : "Scholarship not approved") << endl;
    return 0;
}
