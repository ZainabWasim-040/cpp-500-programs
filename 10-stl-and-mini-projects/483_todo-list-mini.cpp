// 483. Mini project: to-do list
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 483_todo-list-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<string, bool>> tasks = {{"Revise C++", true}, {"Practice arrays", false}, {"Read notes", false}};
    for (auto& task : tasks) cout << "[" << (task.second ? "x" : " ") << "] " << task.first << endl;
    int done = count_if(tasks.begin(), tasks.end(), [](auto& t) { return t.second; });
    cout << done << " of " << tasks.size() << " done" << endl;
    return 0;
}
