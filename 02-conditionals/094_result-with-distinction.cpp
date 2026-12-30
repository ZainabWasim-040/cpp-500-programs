// 094. Result with distinction, first division or pass
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 094_result-with-distinction.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double percentage = 82;
    if (percentage >= 80) cout << "Distinction" << endl;
    else if (percentage >= 60) cout << "First division" << endl;
    else if (percentage >= 40) cout << "Pass" << endl;
    else cout << "Fail" << endl;
    return 0;
}
