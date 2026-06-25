#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

long long bestDifference = 1e18;

void tryPartition(int index,
                  long long currentSum,
                  long long totalSum,
                  const vector<int>& apples) {
    if (index == apples.size()) {
        long long otherSum = totalSum - currentSum;
        bestDifference = min(bestDifference, llabs(currentSum - otherSum));
        return;
    }

    tryPartition(index + 1, currentSum + apples[index], totalSum, apples);
    tryPartition(index + 1, currentSum, totalSum, apples);
}

int main() {
    int n;
    cin >> n;

    vector<int> apples(n);
    long long totalSum = 0;

    for (int& weight : apples) {
        cin >> weight;
        totalSum += weight;
    }

    tryPartition(0, 0, totalSum, apples);

    cout << bestDifference << '\n';
}
