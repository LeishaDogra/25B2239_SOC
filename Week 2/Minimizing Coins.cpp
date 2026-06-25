#include <iostream>
#include <vector>

using namespace std;

int main() {
    int coinCount, targetSum;
    cin >> coinCount >> targetSum;

    vector<int> coins(coinCount);

    for (int& coin : coins) {
        cin >> coin;
    }

    const int INF = 1e9;
    vector<int> minCoins(targetSum + 1, INF);

    minCoins[0] = 0;

    for (int currentSum = 1; currentSum <= targetSum; currentSum++) {
        for (int coin : coins) {
            if (currentSum >= coin) {
                minCoins[currentSum] =
                    min(minCoins[currentSum],
                        minCoins[currentSum - coin] + 1);
            }
        }
    }

    cout << (minCoins[targetSum] == INF ? -1 : minCoins[targetSum]) << '\n';
}