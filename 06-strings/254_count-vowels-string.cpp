// 254. Count vowels in a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 254_count-vowels-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Artificial Intelligence";
    int count = 0;
    for (char c : s) if (string("aeiouAEIOU").find(c) != string::npos) count++;
    cout << "Vowels = " << count << endl;
    return 0;
}
