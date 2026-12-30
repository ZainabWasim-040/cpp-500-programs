// 295. Convert camelCase to snake_case
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 295_camel-to-snake.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "studentRecordSystem", result;
    for (char c : s) { if (isupper(c)) { result += '_'; result += tolower(c); } else result += c; }
    cout << result << endl;
    return 0;
}
