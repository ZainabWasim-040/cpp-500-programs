// 090. Admission eligibility from marks in three subjects
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 090_admission-eligibility.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int maths = 78, physics = 72, english = 65;
    cout << (maths >= 60 && physics >= 60 && english >= 50 ? "Eligible for admission" : "Not eligible") << endl;
    return 0;
}
