// 378. Classroom average marks
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 378_classroom-average.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Classroom {
    vector<int> marks;
public:
    void addMarks(int m) { marks.push_back(m); }
    double average() const {
        return accumulate(marks.begin(), marks.end(), 0.0) / marks.size();
    }
    int highest() const { return *max_element(marks.begin(), marks.end()); }
};

int main() {
    Classroom room;
    for (int m : {78, 85, 92, 67, 88}) room.addMarks(m);
    cout << "Average = " << room.average() << ", Highest = " << room.highest() << endl;
    return 0;
}
