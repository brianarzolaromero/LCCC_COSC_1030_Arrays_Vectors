#include <iostream>
#include <vector>
#include <cstdlib>
#include <string>
using namespace std;

int main() {
    vector<string> coinFlips;

    for (int flip = 0; flip < 500; ++flip) {
        if (rand() % 2 == 0) {
            coinFlips.push_back("Heads");
        } else {
            coinFlips.push_back("Tails");
        }
    }

    int headsCount = 0;
    for (const auto& flip : coinFlips) {
        if (flip == "Heads") {
            ++headsCount;
        }
    }

    cout << "Number of Heads: " << headsCount << '\n';
    cout << "Number of Tails: " << coinFlips.size() - headsCount << '\n';
}
