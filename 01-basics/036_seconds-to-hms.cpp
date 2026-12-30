// 036. Convert seconds into hours, minutes and seconds
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 036_seconds-to-hms.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int s = 7384;
    cout << s / 3600 << " h " << (s % 3600) / 60 << " min " << s % 60 << " s" << endl;
    return 0;
}
