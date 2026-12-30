// 396. Copy constructor demonstration
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 396_copy-constructor-demo.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Notebook {
    string subject; int pages;
public:
    Notebook(string s, int p) : subject(s), pages(p) {}
    Notebook(const Notebook& other) : subject(other.subject), pages(other.pages) {
        cout << "Copy made of " << subject << " notebook" << endl;
    }
    void display() const { cout << subject << ": " << pages << " pages" << endl; }
};

int main() {
    Notebook original("C++", 200);
    Notebook copy = original;
    copy.display();
    return 0;
}
