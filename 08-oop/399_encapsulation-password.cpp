// 399. Encapsulation: password check without exposing it
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 399_encapsulation-password.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class UserAccount {
    string username, password;
public:
    UserAccount(string u, string p) : username(u), password(p) {}
    bool login(string attempt) const { return attempt == password; }
    string getUsername() const { return username; }
};

int main() {
    UserAccount account("zainab", "correct-horse");
    cout << account.getUsername() << " login: " << (account.login("wrong") ? "success" : "failed") << endl;
    cout << account.getUsername() << " login: " << (account.login("correct-horse") ? "success" : "failed") << endl;
    return 0;
}
