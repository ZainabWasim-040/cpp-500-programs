// 296. Convert snake_case to camelCase
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 296_snake-to-camel.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "student_record_system", result;
    bool upperNext = false;
    for (char c : s) { if (c == '_') upperNext = true; else { result += upperNext ? toupper(c) : c; upperNext = false; } }
    cout << result << endl;
    return 0;
}
