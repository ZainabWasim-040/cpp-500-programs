// 460. Sort students by marks using pair
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 460_pair-sort-students.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<int, string>> students = {{88, "Zainab"}, {92, "Ayesha"}, {75, "Ali"}};
    sort(students.begin(), students.end(), greater<>());
    for (auto& s : students) cout << s.second << " - " << s.first << endl;
    return 0;
}
