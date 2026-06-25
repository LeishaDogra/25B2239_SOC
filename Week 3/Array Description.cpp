#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m; cin >> n >> m;
    long long MOD = 1e9 + 7;
    vector<long long> dp(m + 2, 0);
    int first; cin >> first;
    if (first == 0) fill(dp.begin() + 1, dp.begin() + m + 1, 1);
    else dp[first] = 1;

    for (int i = 1; i < n; i++) {
        int x; cin >> x;
        vector<long long> next_dp(m + 2, 0);
        if (x == 0) {
            for (int v = 1; v <= m; v++) next_dp[v] = (dp[v-1] + dp[v] + dp[v+1]) % MOD;
        } else {
            next_dp[x] = (dp[x-1] + dp[x] + dp[x+1]) % MOD;
        }
        dp = move(next_dp);
    }
    long long ans = 0;
    for (int v = 1; v <= m; v++) ans = (ans + dp[v]) % MOD;
    cout << ans;
}