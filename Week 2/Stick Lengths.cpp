#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> sticks(n);

    for (auto& length : sticks) {
        cin >> length;
    }

    sort(sticks.begin(), sticks.end());

    long long targetLength = sticks[n / 2];
    long long movesNeeded = 0;

    for (long long length : sticks) {
        movesNeeded += llabs(length - targetLength);
    }

    cout << movesNeeded << '\n';
}