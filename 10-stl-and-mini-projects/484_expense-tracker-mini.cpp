// 484. Mini project: expense tracker by category
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 484_expense-tracker-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, double> expenses;
    expenses["Food"] += 1200;
    expenses["Transport"] += 800;
    expenses["Food"] += 600;
    expenses["Books"] += 2500;
    double total = 0;
    for (auto& e : expenses) { cout << e.first << ": Rs. " << e.second << endl; total += e.second; }
    cout << "Total: Rs. " << total << endl;
    return 0;
}
