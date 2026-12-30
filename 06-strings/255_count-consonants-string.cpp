// 255. Count consonants in a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 255_count-consonants-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Artificial Intelligence";
    int count = 0;
    for (char c : s) if (isalpha(c) && string("aeiouAEIOU").find(c) == string::npos) count++;
    cout << "Consonants = " << count << endl;
    return 0;
}
