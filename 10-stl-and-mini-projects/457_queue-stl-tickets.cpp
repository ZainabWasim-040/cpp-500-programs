// 457. Ticket queue with std::queue
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 457_queue-stl-tickets.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<string> line;
    line.push("Zainab");
    line.push("Ayesha");
    line.push("Ali");
    while (!line.empty()) { cout << "Serving " << line.front() << endl; line.pop(); }
    return 0;
}
