// 485. Mini project: grade book averages
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 485_grade-book-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, vector<int>> gradeBook = {{"Zainab", {88, 92, 85}}, {"Ayesha", {90, 87, 94}}, {"Ali", {70, 75, 72}}};
    for (auto& entry : gradeBook) {
        double avg = accumulate(entry.second.begin(), entry.second.end(), 0.0) / entry.second.size();
        cout << entry.first << " average = " << avg << endl;
    }
    return 0;
}
