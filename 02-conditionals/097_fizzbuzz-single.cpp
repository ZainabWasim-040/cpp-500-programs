// 097. FizzBuzz result for a single number
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 097_fizzbuzz-single.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 30;
    if (n % 15 == 0) cout << "FizzBuzz" << endl;
    else if (n % 3 == 0) cout << "Fizz" << endl;
    else if (n % 5 == 0) cout << "Buzz" << endl;
    else cout << n << endl;
    return 0;
}
