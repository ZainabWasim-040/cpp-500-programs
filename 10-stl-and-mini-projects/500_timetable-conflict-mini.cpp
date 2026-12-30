// 500. Mini project: timetable conflict check
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 500_timetable-conflict-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<tuple<string,int,int>> classes = {{"Maths", 9, 10}, {"Physics", 10, 11}, {"English", 10, 12}};
    for (size_t i = 0; i < classes.size(); i++)
        for (size_t j = i + 1; j < classes.size(); j++)
            if (get<1>(classes[i]) < get<2>(classes[j]) && get<1>(classes[j]) < get<2>(classes[i]))
                cout << get<0>(classes[i]) << " conflicts with " << get<0>(classes[j]) << endl;
    return 0;
}
