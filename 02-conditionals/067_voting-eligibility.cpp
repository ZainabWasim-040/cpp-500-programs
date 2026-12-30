// 067. Voting eligibility by age
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 067_voting-eligibility.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int age = 19;
    cout << (age >= 18 ? "Eligible to vote" : "Not eligible to vote") << endl;
    return 0;
}
