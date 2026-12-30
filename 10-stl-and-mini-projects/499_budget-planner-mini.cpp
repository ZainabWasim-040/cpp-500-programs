// 499. Mini project: monthly budget planner
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 499_budget-planner-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double income = 60000;
    map<string, double> budget = {{"Rent", 20000}, {"Food", 15000}, {"Transport", 6000}, {"Savings", 10000}};
    double planned = 0;
    for (auto& item : budget) { cout << item.first << ": Rs. " << item.second << endl; planned += item.second; }
    cout << "Remaining: Rs. " << income - planned << endl;
    return 0;
}
