// 269. Concatenate two strings manually
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 269_concatenate-manually.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "Smart ", b = "Robot", result = a;
    for (char c : b) result += c;
    cout << result << endl;
    return 0;
}
