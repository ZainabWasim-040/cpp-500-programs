// 320. Count vowels using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 320_vowel-count-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int countVowels(const string& s, int index = 0) {
    if (index == (int)s.size()) return 0;
    bool vowel = string("aeiouAEIOU").find(s[index]) != string::npos;
    return (vowel ? 1 : 0) + countVowels(s, index + 1);
}

int main() {
    cout << "Vowels = " << countVowels("Artificial Intelligence") << endl;
    return 0;
}
