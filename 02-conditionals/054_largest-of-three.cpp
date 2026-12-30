// 054. Largest of three numbers
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 054_largest-of-three.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 45, b = 72, c = 60;
    int largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;
    cout << "Largest = " << largest << endl;
    return 0;
}
