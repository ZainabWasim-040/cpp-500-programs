// 088. Profit or loss from cost and selling price
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 088_profit-or-loss.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double cost = 800, selling = 950;
    if (selling > cost) cout << "Profit = Rs. " << selling - cost << endl;
    else if (cost > selling) cout << "Loss = Rs. " << cost - selling << endl;
    else cout << "No profit, no loss" << endl;
    return 0;
}
