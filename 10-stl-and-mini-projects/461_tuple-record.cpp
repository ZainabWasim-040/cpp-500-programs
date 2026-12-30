// 461. Student record with tuple
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 461_tuple-record.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    auto student = make_tuple("Zainab", 20, 3.8);
    cout << get<0>(student) << ", age " << get<1>(student) << ", CGPA " << get<2>(student) << endl;
    return 0;
}
