// 272. Count occurrences of a substring
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 272_count-substring-occurrences.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "the cat sat on the mat", target = "the";
    int count = 0;
    size_t pos = 0;
    while ((pos = s.find(target, pos)) != string::npos) { count++; pos += target.size(); }
    cout << "\"the\" occurs " << count << " times" << endl;
    return 0;
}
