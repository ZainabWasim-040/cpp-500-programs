// 299. Check whether one string is a rotation of another
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 299_string-rotation-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "waterbottle", b = "erbottlewat";
    bool ok = a.size() == b.size() && (a + a).find(b) != string::npos;
    cout << (ok ? "Rotation" : "Not a rotation") << endl;
    return 0;
}
