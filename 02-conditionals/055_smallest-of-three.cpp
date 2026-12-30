// 055. Smallest of three numbers
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 055_smallest-of-three.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 45, b = 72, c = 60;
    int smallest = a;
    if (b < smallest) smallest = b;
    if (c < smallest) smallest = c;
    cout << "Smallest = " << smallest << endl;
    return 0;
}
