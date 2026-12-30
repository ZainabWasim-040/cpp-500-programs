// 488. Mini project: student ranking
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 488_student-ranking-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<string, double>> students = {{"Zainab", 3.8}, {"Ayesha", 3.9}, {"Ali", 3.4}, {"Sara", 3.7}};
    sort(students.begin(), students.end(), [](auto& a, auto& b) { return a.second > b.second; });
    int rank = 1;
    for (auto& s : students) cout << rank++ << ". " << s.first << " (" << s.second << ")" << endl;
    return 0;
}
