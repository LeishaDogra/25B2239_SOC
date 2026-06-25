#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6, MOD = 1e9 + 7;
long long dp1[MAX + 1], dp2[MAX + 1];

int main() {
    dp1[1] = dp2[1] = 1;
    for (int i = 2; i <= MAX; i++) {
        dp1[i] = (4 * dp1[i-1] + dp2[i-1]) % MOD;
        dp2[i] = (dp1[i-1] + 2 * dp2[i-1]) % MOD;
    }
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        cout << (dp1[n] + dp2[n]) % MOD << "\n";
    }
}