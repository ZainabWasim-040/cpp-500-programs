// 489. Mini project: average movie ratings
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 489_movie-ratings-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, vector<double>> ratings = {{"Space Adventure", {4.5, 5.0, 4.0}}, {"Ocean Tale", {3.5, 4.0, 3.0}}};
    for (auto& movie : ratings) {
        double avg = accumulate(movie.second.begin(), movie.second.end(), 0.0) / movie.second.size();
        cout << movie.first << " average rating " << avg << endl;
    }
    return 0;
}
