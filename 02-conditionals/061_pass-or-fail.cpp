// 061. Pass or fail from marks
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 061_pass-or-fail.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int marks = 58;
    cout << (marks >= 40 ? "Pass" : "Fail") << endl;
    return 0;
}
