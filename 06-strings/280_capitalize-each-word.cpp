// 280. Capitalize the first letter of each word
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 280_capitalize-each-word.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "artificial intelligence and machine learning";
    bool start = true;
    for (char& c : s) { if (start && isalpha(c)) c = toupper(c); start = (c == ' '); }
    cout << s << endl;
    return 0;
}
