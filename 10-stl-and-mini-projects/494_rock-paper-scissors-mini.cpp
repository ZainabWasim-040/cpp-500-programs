// 494. Mini project: rock-paper-scissors rounds
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 494_rock-paper-scissors-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<string,string>> rounds = {{"rock","scissors"},{"paper","rock"},{"scissors","paper"},{"rock","paper"}};
    int playerWins = 0;
    for (auto& round : rounds) {
        string a = round.first, b = round.second;
        bool win = (a == "rock" && b == "scissors") || (a == "paper" && b == "rock") || (a == "scissors" && b == "paper");
        cout << a << " vs " << b << ": " << (win ? "player wins" : "computer wins") << endl;
        if (win) playerWins++;
    }
    cout << "Player won " << playerWins << " of " << rounds.size() << " rounds" << endl;
    return 0;
}
