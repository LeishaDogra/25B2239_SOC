#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1'000'000'007;

int main() {
    int target;
    cin >> target;

    vector<long long> ways(target + 1, 0);
    ways[0] = 1;

    for (int sum = 1; sum <= target; sum++) {
        for (int dice = 1; dice <= 6; dice++) {
            if (sum - dice >= 0) {
                ways[sum] += ways[sum - dice];
                ways[sum] %= MOD;
            }
        }
    }

    cout << ways[target] << '\n';
}
