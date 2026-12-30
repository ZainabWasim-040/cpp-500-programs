// 482. Structured bindings over a map
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 482_structured-bindings.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> marks = {{"Maths", 88}, {"Physics", 92}, {"English", 85}};
    for (auto& [subject, score] : marks) cout << subject << ": " << score << endl;
    return 0;
}
