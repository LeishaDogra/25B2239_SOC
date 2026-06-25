#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    long long targetSum;

    cin >> n >> targetSum;

    vector<pair<long long, int>> values(n);

    for (int i = 0; i < n; i++) {
        cin >> values[i].first;
        values[i].second = i + 1;
    }

    sort(values.begin(), values.end());

    int left = 0;
    int right = n - 1;

    while (left < right) {
        long long currentSum =
            values[left].first + values[right].first;

        if (currentSum == targetSum) {
            cout << values[left].second
                 << ' '
                 << values[right].second
                 << '\n';
            return 0;
        }

        if (currentSum < targetSum) {
            left++;
        } else {
            right--;
        }
    }

    cout << "IMPOSSIBLE\n";
}